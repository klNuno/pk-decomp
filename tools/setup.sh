#!/usr/bin/env bash
# SPDX-License-Identifier: MIT
# Install the pinned decomp toolchain into tools/ and .venv/. Safe to re-run, also after the
# checkout moves: nothing here records an absolute path.
#   tools/setup.sh          install, verified against tools/toolchain.sha256 and tools/requirements.lock
#   tools/setup.sh --lock   rewrite both lock files first (only when bumping tools/versions.env)
set -euo pipefail
cd "$(dirname "$0")/.."
T=tools
LOCK=0
if [ "${1:-}" = "--lock" ]; then LOCK=1; fi
# shellcheck source=versions.env
. "$T/versions.env"
mkdir -p "$T/dl" "$T/bin" "$T/src" "$T/mwcc"

fetch() { # url file
  local f="$T/dl/$2"
  if [ ! -f "$f" ]; then curl -fsSL --retry 3 -o "$f.part" "$1"; mv "$f.part" "$f"; fi
}
git_pin() { # url rev name
  local d="$T/src/$3"
  if [ ! -d "$d/.git" ]; then git clone -q "$1" "$d"; fi
  if ! git -C "$d" cat-file -e "$2^{commit}" 2>/dev/null; then git -C "$d" fetch -q origin; fi
  git -C "$d" -c advice.detachedHead=false checkout -q "$2"
}

# MIPS binutils: the system's (apt install binutils-mipsel-linux-gnu), else Debian's package unpacked
# into tools/binutils/ with wrappers in tools/bin/ (no root needed). The Makefile prefers the wrappers.
if ! command -v mipsel-linux-gnu-as >/dev/null || [ -x "$T/bin/mipsel-linux-gnu-as" ]; then
  deb=$(basename "$BINUTILS_DEB")
  fetch "https://deb.debian.org/debian/$BINUTILS_DEB" "$deb"
  ver=$(echo "$deb" | sed -E 's/^binutils-mipsel-linux-gnu_([0-9.]+-[0-9]+)cross.*/\1/')
  sf="libsframe1_${ver}_amd64.deb"
  fetch "https://deb.debian.org/debian/pool/main/b/binutils/$sf" "$sf"
fi
fetch "https://github.com/encounter/objdiff/releases/download/$OBJDIFF_TAG/objdiff-cli-linux-x86_64" "objdiff-cli-linux-x86_64-$OBJDIFF_TAG"
fetch "https://github.com/decompals/wibo/releases/download/$WIBO_TAG/wibo-x86_64" "wibo-x86_64-$WIBO_TAG"
for k in $MWCC_KITS; do
  fetch "https://github.com/decompme/compilers/releases/download/compilers/$k.tar.gz" "$k.tar.gz"
done

if [ $LOCK = 1 ]; then (cd "$T/dl" && sha256sum -- *) > "$T/toolchain.sha256"; fi
(cd "$T/dl" && sha256sum -c --quiet --ignore-missing ../toolchain.sha256)

if [ -n "${deb:-}" ]; then
  if [ ! -x "$T/binutils/usr/bin/mipsel-linux-gnu-as" ]; then
    tmp=$(mktemp -d)
    (cd "$tmp" && ar x "$OLDPWD/$T/dl/$deb" && mkdir root && tar -xf data.tar.* -C root)
    rm -rf "$T/binutils"; mv "$tmp/root" "$T/binutils"; rm -rf "$tmp"
  fi
  # The cross binutils link the host's libsframe.so.1, which a system without binutils lacks.
  if [ ! -e "$T/binutils/usr/lib/x86_64-linux-gnu/libsframe.so.1" ]; then
    tmp=$(mktemp -d)
    (cd "$tmp" && ar x "$OLDPWD/$T/dl/$sf" && mkdir root && tar -xf data.tar.* -C root)
    cp -a "$tmp"/root/usr/lib/x86_64-linux-gnu/libsframe.so.1* "$T/binutils/usr/lib/x86_64-linux-gnu/"; rm -rf "$tmp"
  fi
  for b in as ld objcopy objdump nm readelf strip; do
    printf '#!/bin/sh\nd=$(dirname "$(readlink -f "$0")")/../binutils/usr\nLD_LIBRARY_PATH="$d/lib/x86_64-linux-gnu${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}" exec "$d/bin/mipsel-linux-gnu-%s" "$@"\n' "$b" > "$T/bin/mipsel-linux-gnu-$b"
    chmod 755 "$T/bin/mipsel-linux-gnu-$b"
  done
fi
install -m 755 "$T/dl/objdiff-cli-linux-x86_64-$OBJDIFF_TAG" "$T/bin/objdiff-cli"
install -m 755 "$T/dl/wibo-x86_64-$WIBO_TAG" "$T/bin/wibo"
# Compiler kits: tools/mwcc/<kit>/mwccps2.exe (+ DLL, assembler), unpacked once from the checked archive.
for k in $MWCC_KITS; do
  if [ ! -f "$T/mwcc/$k/mwccps2.exe" ]; then
    rm -rf "$T/mwcc/$k"; mkdir -p "$T/mwcc/$k"; tar -xzf "$T/dl/$k.tar.gz" -C "$T/mwcc/$k"
  fi
done
# mwcps2-3.0-011126-dpu: the 3.0 kit with one byte changed. Every 3.0.x build keeps a static
# per-class mask of the argument registers given to runtime helpers (soft-double compares, dpmul) and
# never clears it, so once a file has called such a helper, every later helper call (the fptosi or
# fptoui of a float cast) also reads a0/a1 and the allocator keeps them busy up to that call. The
# patch starts the GPR mask at a0|a1 (0x30 at file offset 0x139590), the state the game's build had.
# The same mask lives at 0x139C90 in the 3.0.3 exe; -dpa0 starts it at a0 only (0x10), the state
# after a helper that took one word argument.
# mwcps2-3.0.3-020716-nolh: the 3.0.3 kit whose first peephole pass no longer narrows a halfword
# load masked to 8 bits (lh + andi 0xFF) to lbu: the 8-bit case of its extension rule compares the
# load opcode against lh and lhu (0x40e, 0x40f); both compares get an opcode that never occurs. The
# game's build kept lh + andi in one unit; the reason is not known.
patch_kit() { # base, new name, sha256 before, sha256 after, then offset=bytes (octal escapes) pairs
  local src="$T/mwcc/$1" dst="$T/mwcc/$2" before="$3" after="$4" p
  [ -f "$dst/mwccps2.exe" ] && return
  shift 4
  echo "$before  $src/mwccps2.exe" | sha256sum -c --quiet
  rm -rf "$dst" "$dst.tmp"; cp -r "$src" "$dst.tmp"
  for p in "$@"; do
    printf "${p#*=}" | dd of="$dst.tmp/mwccps2.exe" bs=1 seek=$((${p%%=*})) conv=notrunc status=none
  done
  echo "$after  $dst.tmp/mwccps2.exe" | sha256sum -c --quiet
  mv "$dst.tmp" "$dst"
}
patch_kit mwcps2-3.0-011126 mwcps2-3.0-011126-dpu \
  0e16a5d6205101f840f85c02664f21cd63b39a0dec2dff417b3a61b4477f0e00 ff6149ac23f80cbbfb93a1b92a8f11fe9b2bbe72730ed0a33a563f5ed7e0a6e9 \
  '0x139590=\060'
patch_kit mwcps2-3.0.3-020716 mwcps2-3.0.3-020716-dpa0 \
  c894c769efbce7938f7c334ee408e6e3c1fae2da033e02cbdecfe9f88210f236 d3ea3ba0fbac879a5d8be5b68838bb9104d580966fdccc6193e7e6d3858900b1 \
  '0x139C90=\020'
patch_kit mwcps2-3.0.3-020716 mwcps2-3.0.3-020716-nolh \
  c894c769efbce7938f7c334ee408e6e3c1fae2da033e02cbdecfe9f88210f236 a216a90a0a09e6f9f3fae0b2e230ab678fe9898cd35d49934016005482229482 \
  '0x104ff4=\377\377' '0x104ffa=\377\377'

git_pin https://github.com/matt-kempster/m2c "$M2C_REV" m2c
git_pin https://github.com/simonlindholm/decomp-permuter "$PERMUTER_REV" decomp-permuter
git_pin https://github.com/simonlindholm/asm-differ "$ASM_DIFFER_REV" asm-differ

# Python: splat, pycdlib and the helpers of m2c, permuter and asm-differ.
# A venv whose python3 was upgraded under it, or that was moved with the checkout, is rebuilt.
if [ -e .venv ] && ! .venv/bin/python -c 'import os, sys; sys.exit(not (os.path.isdir(os.path.join(sys.prefix, "lib", "python%d.%d" % sys.version_info[:2])) and os.path.samefile(sys.prefix, ".venv")))' 2>/dev/null; then
  echo "setup: .venv belongs to another python3 or another path, rebuilding it"; rm -rf .venv
fi
if [ -x .venv/bin/pip ] && ! head -1 .venv/bin/pip | grep -qF "$PWD/.venv/"; then
  echo "setup: .venv was moved, rebuilding it"; rm -rf .venv
fi
if [ ! -x .venv/bin/python ]; then python3 -m venv .venv; fi
if [ $LOCK = 1 ]; then
  .venv/bin/pip install -q -r "$T/requirements.in"
  .venv/bin/pip freeze > "$T/requirements.lock"
fi
.venv/bin/pip install -q -r "$T/requirements.lock"

echo "== toolchain"
"$(if [ -x "$T/bin/mipsel-linux-gnu-as" ]; then echo "$T/bin/"; fi)mipsel-linux-gnu-as" --version | head -1
"$T/bin/objdiff-cli" --version
printf 'wibo %s\n' "$WIBO_TAG"
.venv/bin/python -c 'import importlib.metadata as m; print("splat64", m.version("splat64"), "spimdisasm", m.version("spimdisasm"), "pycdlib", m.version("pycdlib"))'
# Each kit compiles a probe under wibo: "runs" or the exact error.
probe=$(mktemp -d)
printf 'extern int g(int);\nint f(int a, int b) { return g(a) * b + 3; }\n' > "$probe/p.c"
for k in $MWCC_KITS; do
  if out=$("$T/bin/wibo" "$T/mwcc/$k/mwccps2.exe" -c -nostdinc -o "$probe/p.o" "$probe/p.c" 2>&1) && [ -s "$probe/p.o" ]; then
    echo "mwcc $k: runs"
  else
    echo "mwcc $k: fails: $(printf '%s' "$out" | tr '\n' ' ' | cut -c1-200)"
  fi
  rm -f "$probe/p.o"
done
rm -rf "$probe"
echo "setup ok"
