# Discoveries

What reading the code and rebuilding the executable taught us about Disney's PK: Out of the Shadows. Each finding starts with what it tells us about the game. The details give the functions, counts and checks behind it. [Open questions](mysteries.md) · [Community findings](community-knowledge.md)

Status marks:

- 📖 Read in the code. Evidence comes from the executable, its assembly or the GameCube symbol table.
- 🔧 Measured on the build. Evidence comes from compiling and comparing code with the retail executable.

The findings have no in-game checks. 🧩 Known in part means an earlier source documented part of the finding. [Community findings](community-knowledge.md)

## The findings at a glance

Versions and engine

- The GameCube release kept the symbols that help name functions in the PS2 executable. [The PS2 and GameCube versions share a code base](#-the-ps2-and-gamecube-versions-share-a-code-base)
- The game's engine is mainly C, and its sound engine is C++. [The engine is mostly C, with a C++ sound engine](#-the-engine-is-mostly-c-with-a-c-sound-engine)
- One rotation path saves and restores the position of the object it turns. [Turning in place](#-turning-in-place)
- A scale factor of 1 can undo an earlier change in size. [Two ways to scale an object](#-two-ways-to-scale-an-object)
- The engine can give three slightly different scales the same value. [When three scale factors become one](#-when-three-scale-factors-become-one)
- The engine can restore an earlier size even on a turn of zero degrees. [A turn can undo a stretch](#-a-turn-can-undo-a-stretch)
- Five choices share one image. [Two images alternate at startup](#-two-images-alternate-at-startup)
- A value of 1 reaches the maximum on one path and about 0.004 on the other. [Two drawing paths use different scales](#-two-drawing-paths-use-different-scales)
- A buffer of length 4 gets eight bytes of space and a five-byte copy. [A buffer copy includes one extra byte](#-a-buffer-copy-includes-one-extra-byte)
- [Slot 16 keeps the first vector while replacing its duplicate](#-slot-16-keeps-the-first-vector-while-replacing-its-duplicate).
- [Slot 13 saves Z outside the vector](#-slot-13-saves-z-outside-the-vector).
- [Type 12 replaces a copy of the second vector](#-type-12-replaces-a-copy-of-the-second-vector).
- [Error registration stops when the counter is already 255](#-error-registration-stops-when-the-counter-is-already-255).
- [A missing event argument selects key zero](#-a-missing-event-argument-selects-key-zero).
- [A scan writes its current index into the last record](#-a-scan-writes-its-current-index-into-the-last-record).
- [An update reads the object state again before its second step](#-an-update-reads-the-object-state-again-before-its-second-step).
- [A script operation copies values through two levels of lists](#-a-script-operation-copies-values-through-two-levels-of-lists).
- [A zero return can still come with three values](#-a-zero-return-can-still-come-with-three-values).
- [One bit selects a vector or zero](#-one-bit-selects-a-vector-or-zero).
- [Nine entry kinds share four callbacks](#-nine-entry-kinds-share-four-callbacks).
- [A width of 512 selects fixed coordinates](#-a-width-of-512-selects-fixed-coordinates).
- [A full tile keeps all 8192 bytes](#-a-full-tile-keeps-all-8192-bytes).
- [Removing entries preserves the order of the survivors](#-removing-entries-preserves-the-order-of-the-survivors).
- [Opposite samples can cancel each other](#-opposite-samples-can-cancel-each-other).
- [Four switches control a temporary write mask](#-four-switches-control-a-temporary-write-mask).
- [Three index formats share one copy size](#-three-index-formats-share-one-copy-size).
- [One script command clears every record](#-one-script-command-clears-every-record).
- [Reversing a pair selects the same cell](#-reversing-a-pair-selects-the-same-cell).
- [Only the last release signals the semaphore](#-only-the-last-release-signals-the-semaphore).
- [A short read can leave the end flag clear](#-a-short-read-can-leave-the-end-flag-clear).
- [A missing slot returns zero but an invalid ID leaves the output alone](#-a-missing-slot-returns-zero-but-an-invalid-id-leaves-the-output-alone).
- [Three trees travel with one record](#-three-trees-travel-with-one-record). Each copy resets its starting pointer.
- A repeat lookup skips insertion and returns the original value address. [A repeated key keeps its first entry](#-a-repeated-key-keeps-its-first-entry)
- A failed lookup skips removal but still reaches three calls. [Three calls still run when a name is missing](#-three-calls-still-run-when-a-name-is-missing)
- The 17th entry triggers a resize. [Three record types share a list that grows by 16](#-three-record-types-share-a-list-that-grows-by-16)
- Two script tests can both fail. [One positive value is enough but it takes two negatives](#-one-positive-value-is-enough-but-it-takes-two-negatives)
- The game scans 400 slots and preserves some old levels. [The smaller of two values sets a level from 1 to 14](#-the-smaller-of-two-values-sets-a-level-from-1-to-14)
- Scripts can reset twenty slots without touching the first three. [Four script commands split each bank into three and twenty slots](#-four-script-commands-split-each-bank-into-three-and-twenty-slots)
- The game keeps the six extreme coordinates of indexed vertices. [A mesh can reuse its bounding box](#-a-mesh-can-reuse-its-bounding-box)
- The European build bypasses an 8 × 16 copy loop. [The text routine skips its character copier](#-the-text-routine-skips-its-character-copier)
- The drawing calls use the same six points for either image. [Both startup images use the same rectangle](#-both-startup-images-use-the-same-rectangle)
- Processing a group leaves its slots occupied. [A queue with room for 64 quads](#-a-queue-with-room-for-64-quads)
- Four saved values can change a direction. [Same position, half a turn apart](#-same-position-half-a-turn-apart)
- Each axis has its own limit. [A diagonal step can travel farther](#-a-diagonal-step-can-travel-farther)
- A correction can stop a step or reverse it. [When a movement correction reverses a step](#-when-a-movement-correction-reverses-a-step)
- Distance can change the tilt of an object. [Same direction, different tilt](#-same-direction-different-tilt)
- One height update ignores the previous height at its destination. [Which height starts the arc](#-which-height-starts-the-arc)
- An exactly vertical Y axis can leave two rows of a matrix at zero. [When the Y axis points straight up](#-when-the-y-axis-points-straight-up)
- A type 8 conversion can read old stack data. [A position check reads its scratch space](#-a-position-check-reads-its-scratch-space)
- The engine can remove one component of a displacement between turns. [Filtering a movement by axis](#-filtering-a-movement-by-axis)
- A change in scale can count even when the position stays the same. [What counts as a change of position](#-what-counts-as-a-change-of-position)
- One position check reuses X for the Z test. [Swapping two positions can change the answer](#-swapping-two-positions-can-change-the-answer)

Compiler and build

- Retail code matches three builds of CodeWarrior PS2. [Three compiler builds in one executable](#-three-compiler-builds-in-one-executable)
- The compiler adds instructions to short loops to work around a PS2 processor bug. [Short loops are padded](#-short-loops-are-padded)
- A speed setting changed the layout of unoptimised code. [Unoptimised code was still built for speed](#-unoptimised-code-was-still-built-for-speed)
- Some sound engine code matches only with C++ exceptions switched off. [Some C++ objects were built without exception support](#-some-c-objects-were-built-without-exception-support)

Debug text

- A dozen debug messages preserve the names of the functions that print them. [Debug messages name the functions that print them](#-debug-messages-name-the-functions-that-print-them)

## Versions and engine

### 🧩 The PS2 and GameCube versions share a code base

The two console releases share much of their engine. The names left in the GameCube release help us identify the same functions in the PS2 code.

Status: 📖 Read in the code. 🧩 Known in part. Raymap already lists a GameCube preset for Ubi Soft's OpenSpace engine. [Community findings](community-knowledge.md#builds-and-versions)

<details><summary>Technical details</summary>

The US GameCube release (Redump 6831) keeps its game code in a separate ELF with a symbol table. It contains 7,757 named functions and 617 source file names (442 C, 173 C++, 2 assembly). Eighteen of those files also have DWARF 1 debug data, including code for memory card saves, video and the HVQM4 player.

The cross-reference run produced 1,154 proposals, including 793 low-confidence ones. Shared strings and call graphs directly produced 737 proposals (73 from strings and 664 from call graphs). The other passes used self-naming messages, function tables, constants and link order.

For each proposed match, we took the nearest other proposal within `0x1000` bytes on PS2 and checked whether their GameCube addresses were within `0x2000` bytes. They were in 55 of 64 cases found from shared strings and 596 of 649 found from call graphs. That proximity supports a similar link order. Each name still needs evidence connecting its PS2 function to its GameCube counterpart. [Cross-reference tool](../tools/gcxref.py) · [European symbol list](../config/eu/symbol_addrs.txt)

</details>

### 📖 The engine is mostly C, with a C++ sound engine

The game and its engine account for most of the functions in the executable. The rest belong to Sony's libraries and the C runtime.

Status: 📖 Read in the code.

<details><summary>Technical details</summary>

The split finds 7,762 functions. Of those, 6,550 are counted as game and engine code and 1,212 fall in the estimated Sony SDK 2.3 and C runtime ranges. The ranges use 8-byte alignment (game code typically uses 16-byte alignment), Sony SDK tags and syscall stubs. Three stubs in those ranges are reconstructed in C, at `0x31A960`, `0x31A968` and `0x31A970`. [Progress counts](progress/progress.json) · [Counting tool](../tools/progress.py)

The engine uses OpenSpace's C naming style. `SAV2_fn_bSaveAllOnDisk` and `WPG_fn_lShortestPath` each use a module prefix, `fn_` and a type letter. The C++ sound engine uses the `usnd` namespace and Metrowerks-mangled names such as `fs_vConstrString__Q24usnd11CProgInstrsFRQ24usnd16CProgExecContext`. [European symbol list](../config/eu/symbol_addrs.txt)

</details>

### 📖 Turning in place

An object can turn without sliding back to the origin. One path in the European PS2 game saves all three position coordinates before a turn and writes them back afterwards. For a transform that starts with just a translation, the rotation helper alone would leave the position at zero.

**Verification.** The relevant C functions rebuild byte for byte. The effect on an object follows from the code. [Which object uses this path during play?](mysteries.md#question-10)

<details><summary>Follow the position through the three calls</summary>

In [the caller at 0x00139560](../src/text_1201b0/func_00139560.c), take a nonzero angle with bit `0x80` clear at offset `0x0C` and bit `8` clear at offset `0x08`. The transform starts at offset `0xE0`. The addresses below are virtual addresses in European `SLES_507.73`.

| Call site | What happens to a type 2 transform at (3, 4, 5) |
| --- | --- |
| `0x00139650` | [0x00155EC0](../src/text_140240/func_00155EC0.c) saves the coordinates at offsets `0x40`, `0x44` and `0x48`. |
| `0x00139670` | [0x001508D0](../src/text_140240/func_001508D0.c) turns around the negative Z axis supplied by the caller. Case 2 changes the type to 5. [0x00157260](../src/text_140240/func_00157260.c) writes (0, 0, 0, 1) to the last row. The vector multiply at `0x00150BF0` reads that row, so its XYZ result is zero for a finite rotation. |
| `0x0013967C` | [0x00155E80](../src/text_140240/func_00155E80.c) puts (3, 4, 5) back and sets the fourth component to 1. The new orientation remains. |

The distinction matters when tracing a turn. In the same type 2 case, [0x00150580](../src/text_140240/func_00150580.c) saves and restores the entire last row internally. The example uses synthetic coordinates. It does not establish which transform types reach this caller in a level.

To reproduce the code check after `make split`, run these commands from the repository root with the European disc extracted. Each comparison should print `MATCH`. Open the two generated `target.s` files to check the call sites and the vector loads at `0x00150BF0`.

```sh
for address in 00139560 00150580 001508D0 00155EC0 00155E80 00157260; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00139560
.venv/bin/python -I tools/fmatch.py asm func_00150BF0
```

</details>

### 📖 Two ways to scale an object

Imagine an object twice its usual size. Give one routine a scale of 1 and the object would return to its original size. Give the other routine the same value and it would stay twice as large. Both leave its position alone in this example.

**Verification.** The European PS2 routines rebuild byte for byte. A local C test confirmed the numbers below on synthetic transforms. [Which objects use these paths in play?](mysteries.md#question-11)

<details><summary>Compare the two scale operations and trace a caller</summary>

Start each test with a fresh type 3 transform. Set the three diagonal entries of the upper left 3 by 3 matrix and the three scale values at offsets `0x50` through `0x58` to 2. Set the last row to (3, 4, 5, 1), the float at `0x5C` to 1 and all other matrix entries to zero. Read back the three diagonal entries and stored scales. Each cell below gives the value common to all six floats. In every test the XYZ position stayed (3, 4, 5).

| Input | [Set scale at 0x00156A10](../src/text_140240/func_00156A10.c) | [Multiply scale at 0x00157000](../src/text_140240/func_00157000.c) |
| --- | --- | --- |
| 1 | 1 | 2 |
| 1.00005 | 1 | 2 |
| 1.0002 | 1.0002 | 2.0004 |
| 3 | 3 | 6 |

Both routines test whether the absolute difference from 1 is strictly below `0.0001f`. The first calls [0x00156310](../src/text_140240/func_00156310.c) in place at `0x00156A70`. Case 3 restores the identity basis and changes the type to 2. The second branches from `0x00157044` to the return at `0x001571A4`. Outside that tolerance, case 3 in each routine sets or multiplies the scale directly. The example covers type 3 only. For types 6 and 7 the first routine divides by the previous axis scales, which must be nonzero.

One [caller](../src/text_180510/func_0019FC70.c) supplies (8, 8, 8) at `0x0019FD9C`. In the European executable, [0x001565B0](../src/text_140240/func_001565B0.c) compares X with Y and Z. Equal components take the call at `0x00156674` with X in `f12`. This shows how the first routine gets a uniform scale. It does not show a reset during play.

After splitting the European executable, run the comparisons below. Each should print `MATCH`. In the generated `build/fmatch/func_001565B0/target.s`, follow the two comparisons to the call at `0x00156674`.

```sh
for address in 00156310 00156A10 00157000 0019FC70 001565B0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_001565B0
```

</details>

### 📖 When three scale factors become one

Two axes can differ by more than the engine's tolerance and still get the same scale. In one routine, X decides. If both Y and Z are close enough to X, the engine uses X for all three. Moving the middle value from X to Y can turn a uniform stretch into three different stretches.

**Verification.** Both routines match the European PS2 executable byte for byte. A local C test and a small interpreter for the retail instructions agreed on six synthetic inputs. [Does a level use values this close together?](mysteries.md#question-14)

<details><summary>Reproduce the scale test with an exact binary fraction</summary>

Let d be 1/16384. Each step is about 0.000061, below the threshold of 0.0001. Two steps exceed it. All three values around 2 below are exactly representable as single-precision floats.

| Input (X, Y, Z) | Output type | Stored scale |
| --- | --- | --- |
| (2, 2 − d, 2 + d) | 3 | (2, 2, 2) |
| (2 − d, 2, 2 + d) | 4 | (2 − d, 2, 2 + d) |
| (2 + d, 2 − d, 2) | 4 | (2 + d, 2 − d, 2) |
| (2, 2, 2) | 3 | (2, 2, 2) |
| (0, 0.0001f, 0) | 4 | (0, 0.0001f, 0) |
| (0, 0, 0.0001f) | 4 | (0, 0, 0.0001f) |

In European `SLES_507.73`, [0x00156DC0](../src/text_140240/func_00156DC0.c) subtracts Y from X at `0x00156DD4` and Z from X at `0x00156E20`. Both absolute differences must be strictly below `0.0001f` at `0x00156E04` and `0x00156E50`. The two boundary cases show why equality fails. When both tests pass, the call at `0x00156E74` passes X to [the uniform multiplier](../src/text_140240/func_00157000.c). Otherwise a type 2 input takes the three-axis path at `0x00156EB8`.

For each row, start with a fresh 96-byte [transform](../include/func_00156310.h) cleared to zero. Set the first word to 2, the matrix at offset `0x10` to the identity and the four floats at `0x50` to 1. Pass its address in `a0` and the address of the three input floats in `a1` to `0x00156DC0` with a valid stack. Read the type, the diagonal at `0x10`, `0x24`, `0x38` and the three scales at `0x50` through `0x58`. The diagonal matched the stored scale in each case.

After splitting the European executable, check both routines and the [rotation caller](../src/text_140240/func_00150580.c) that reapplies a saved scale at `0x00150820`.

```sh
for address in 00156DC0 00157000 00150580; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
done
```

The interpreter covered only these paths and inputs. The rotation caller supplies a different starting transform from the synthetic examples. We have no trace of a visible change in play.

</details>

### 📖 A turn can undo a stretch

Two objects can have the same size and position just before a turn, then end up different sizes. In a test with a turn of zero degrees, one transform went back to its earlier dimensions. The other kept the new ones. The difference was how the engine recorded the stretch.

**Verification.** A C test and a partial interpreter of the European PS2 instructions agreed on the six states below. We chose the sequence of calls. [Does the game ever combine them this way?](mysteries.md#question-16)

<details><summary>Compare two paths to the same matrix</summary>

Start with two identical type 2 transforms. Set the matrix to the identity, its last row to (5, 6, 7, 1) and the four floats at offset 0x50 to 1. Use [0x001565B0](../src/text_140240/func_001565B0.c) to set both scales to (2, 3, 4). Now multiply the first by (3, 2, 1) with [0x00156DC0](../src/text_140240/func_00156DC0.c). Set the second directly to (6, 6, 4) with another call to `0x001565B0`. Finally pass each transform to [0x00150580](../src/text_140240/func_00150580.c) with angle 0 and axis (0, 0, 1).

| Step | Type | First diagonal | First stored scale | Second diagonal | Second stored scale |
| --- | --- | --- | --- | --- | --- |
| Initial scale | 4 | (2, 3, 4) | (2, 3, 4) | (2, 3, 4) | (2, 3, 4) |
| Stretch | 4 | (6, 6, 4) | (2, 3, 4) | (6, 6, 4) | (6, 6, 4) |
| Zero turn | 7 | (2, 3, 4) | (2, 3, 4) | (6, 6, 4) | (6, 6, 4) |

In European `SLES_507.73`, the setter writes the matrix diagonal at offsets 0x10, 0x24 and 0x38 and the stored scale at 0x50, 0x54 and 0x58 (`0x001566B8` through `0x001566E8`). The type 4 multiply at `0x00156EF4` through `0x00156F24` updates only the diagonal. The turn reads the stored factors at `0x00150740`, `0x00150770` and `0x0015079C` and applies them to the new rotation matrix. Both positions stayed (5, 6, 7).

After `make split`, compare the four routines and inspect the addresses above in `build/fmatch/func_<address>/target.s`.

```sh
for address in 001565B0 00156DC0 00150580 00157260; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

The C test used the exact sine and cosine of zero and square root of one. For the turn, the interpreter started at `0x0015071C` with the transform in `s0`, `f20` set to 1 and `f21` through `f23` set to 0. It supplied the identity matrix at `sp + 0x50` for the return from [0x00157260](../src/text_140240/func_00157260.c) and stopped at `0x001508A0`. Neither test establishes a visible change in a level.

</details>

### 📖 Two images alternate at startup

The European PS2 game picks one of five images and loads a second image common to all five choices. On the first pass through the startup loop, it asks to draw the first image 50 times and the second 30 times. One iteration skips the draw call before the next request for the first image. The file names suggest a blinking prompt in the selected language.

Status: 📖 Read in the code. A synthetic run reproduced the call sequence. The counts measure loop iterations. [What appears on screen and how long it stays there](mysteries.md#question-24) still need an in-game check.

<details>
<summary>Five choices, two texture IDs and the skipped call at 80</summary>

In European `SLES_507.73`, [0x001A5CA0](../src/text_1a0710/func_001A5CA0.c) enters this path when the word at `0x0035F530` is nonzero. It calls [0x00172F80](../src/text_160390/func_00172F80.c) with mode 0 at `0x001A5FA8`. [0x00133900](../src/text_1201b0/func_00133900.c) maps inputs 0 through 7 from `0x002843F0` to 0, 0, 1, 2, 4, 3, 0, 0. Other inputs select 0. The five names at `0x00349460` through `0x003494A0`, spaced 16 bytes apart, differ in their first letter. The shared name at `0x003494B0` has the same suffix.

| Image | Loader | ID | Buffer | Modes |
| --- | --- | --- | --- | --- |
| Selected | [0x00175590](../src/text_160390/func_00175590.c) | `0x0035F4B4` | `0x0035FC34` | 0, 1, 3 |
| Shared | [0x001753D0](../src/text_160390/func_001753D0.c) | `0x0035F4B8` | `0x0035FC38` | 2 |

Mode 0 calls the selected loader at one of five sites from `0x0017327C` to `0x001732BC`, then the shared loader at `0x001732C8`. The [common code](../include/func_001753D0.h) requests `0x30000` bytes at a 128-byte boundary. That is 256 × 256 pixels with three bytes per pixel. The arguments to `0x00285920` include the OpenGL values for RGB (`0x1907`) and unsigned byte (`0x1401`). The calls alone cannot establish what the graphics driver displayed.

For a loader check, start both IDs at −1 and both buffers at zero. Stub allocation with separate blocks of `0x30080` bytes starting one byte past a 128-byte boundary. Have [the open routine](../src/text_1c07d0/func_001DA280.c) return −1, then 7 on subsequent opens. Call the selected loader three times and the shared one once. With the ID generator assigning 10 then 11, the first failure keeps the allocation, the retry uses it and the third call skips the open. Expect two allocations, three opens and two transfers, each 127 bytes into its block. Calling [cleanup](../src/text_160390/func_00172F10.c) twice resets each ID to −1 once. The test used stand-ins for file, memory and graphics calls.

For the loop check, start all three counters at zero. Return success from `0x0010AF60` with bytes 2 and 3 set to `FF FF` on reads 1 to 81 and `F7 FF` on read 82 to exit. After mode 0, the comparisons at `0x001A5FB0` and `0x001A5FD0` select mode 1 for counts 0–49 and mode 2 for 50–79. At 80, `0x001A5FF0` clears the counter. The increment at `0x001A6078` makes the next count 1. This explains why the first 50 calls need not repeat on later cycles. At `0x00175014` the draw routine selects the shared ID for a zero argument and the other ID otherwise. It skips a negative ID at `0x0017502C`. The loop exits to cleanup at `0x001A6104`.

After the European split, compare the functions and inspect the ID selection in `build/fmatch/func_00175010/target.s`.

```sh
for address in 001753D0 00175590 00172F10 00172F80 00133900 001A5CA0 001DA280; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00175010
```

</details>

### 📖 Two drawing paths use different scales

A value of 1 takes one drawing path to its maximum. The other needs 255 to reach the same level. Both paths skip records with a zero or negative value. They send four points to the same routine.

The European executable and synthetic records confirm the difference at the call. [Which effects use these paths](mysteries.md#question-32) and how they look on screen remain open.

<details>
<summary>Compare slots 14 and 15 with the same six inputs</summary>

The [dispatch setup](../src/text_261080/func_00270AD0.c) stores the two function addresses at `0x00270DB8` and `0x00270DE8`. The destinations are `0x0075B650` and `0x0075B66C`, eight bytes into rows 14 and 15 of a table with a stride of 28 bytes. Both callbacks [look up a block](../src/text_261080/func_00267EB0.c) by the key at offset `0x70`. A missing key triggers a diagnostic and sets bit 0 of the first word.

Each [record](../include/func_00269C40.h) occupies 116 bytes. For positive finite values at offset `0x64`, [slot 14](../src/text_261080/func_00269C40.c) passes the value directly at `0x00269CAC`. [Slot 15](../src/text_261080/func_00269D20.c) multiplies it by 255 in the delay slot at `0x00269D98`. The [shared setter](../src/text_160390/func_00167A70.c) multiplies by the float nearest 1/255 and clamps the result to the range from 0 to 1.

At `0x00269CD8` and `0x00269DC0`, the callbacks pass the four point addresses to `func_00190990`. Both write 1 at offset `0x6C` on return. The drawing code reads the shared field at `0x00190AE8`, multiplies by 128, converts to an integer and packs the result into the high byte of a colour word at `0x00190AFC` and `0x00190B04`. Other calls intervene before this read. The field value on entry alone cannot establish the final colour.

After the European split, run these commands and inspect the addresses above in the resulting `target.s` files.

```sh
for address in 00269C40 00269D20 00267EB0 00270AD0 00167A70; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00190990
```

To repeat the input check, give each callback six records with values −1, 0, 0.5, 1, 255 and 256. Set each marker at `0x6C` to 9. Use a valid lookup key and count of six. Replace the drawing routine with a recorder that reads the float at offset `0x1E0` from the pointer in `D_0035FB04`. The first two markers stayed at 9. The other four became 1. Slot 14 gave approximately 0.00196, 0.00392, 1 and 1. Slot 15 gave 0.5, 1, 1 and 1. This test assumes the block contains at least as many records as the count specifies.

</details>

### 📖 A buffer copy includes one extra byte

When the engine makes a private copy of a four-byte value on this path, it requests eight bytes and copies five. The fifth byte comes straight from the source. It could hold a string terminator. [What it holds in play](mysteries.md#question-33) and whether players see the value are unknown.

<details>
<summary>Trace the copy decision and compare lengths 3 and 4</summary>

In the European executable, the [tree insertion routine](../src/text_2e1730/func_00301640.cpp) calls the [member copy](../src/text_3017a0/func_003017A0.cpp) at `0x00301704`. At `0x003017E0` the caller of the copy routine reads the word at offset 8 of the source record. A nonzero word takes the shared path. The code increments it and keeps the original pointer. A zero word takes the other path, which [requests a 16-byte record](../src/text_3017a0/func_00301900.c) and calls the [copy routine](../src/text_3017a0/func_00301860.c) at `0x00301824` if the placement helper returned a nonzero pointer.

The copy sets the new word at offset 8 to 1. For length `n` at offset 0, instructions at `0x0030188C` through `0x00301898` store `n + 3 - (n & 3)` at offset 4. The [allocation call](../src/text_2c1650/func_002D2BC0.c) at `0x003018B8` requests one more byte. The delay slot at `0x003018DC` supplies `n + 1` to `memcpy`.

After the European split, run these commands and inspect the addresses above in the resulting `target.s` files.

```sh
for address in 00301860 002D2BC0 001613C0 00301900; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
for address in 003017A0 00301640; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.cpp" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

To repeat the synthetic test, call the copy routine with a fresh destination for each length from 0 through 1023. Set source byte `n` to `0x5E`, fill the destination buffer with `0xAA` and record both size arguments. Length 3 requested and copied four bytes. Length 4 requested eight and copied five. In all 1,024 cases byte `n` became `0x5E` and the remaining space stayed untouched. This assumes a readable source of at least `n + 1` bytes, sizes that fit the allocator and a successful allocation. The routine makes no allocation failure check before copying.

Repeat those lengths through the member copy with the source word at offset 8 set to 0, 1, 2, `0x7FFFFFFF` and `0xFFFFFFFF`. Change the first source byte after each call. The 1,024 zero cases kept a separate copy. All 4,096 nonzero cases saw the new byte through the shared pointer and incremented the word modulo 2³². These are synthetic inputs. We do not know which counts occur in play. When the allocator stub returned null for the initial 16-byte record, the member stayed null and the byte copy never ran.

</details>

### 📖 Slot 16 keeps the first vector while replacing its duplicate

[Slot 16](../src/text_261080/func_00261F00.c) copies the second vector first, then passes both vectors in their original order. On success the record initially holds two copies of the first vector. A helper replaces one of them with a vector calculated from the second input. [What reads the remaining copy in play?](mysteries.md#question-57)

<details>
<summary>Distinguish the two stack addresses from the four record fields</summary>

After splitting the European executable, run these commands from the repository root.

```sh
grep '0034EA20' asm/eu/data/data_324580.data.s
grep -E '0025CE(10|14|18|20|24)|0025D5(C0|C4|C8|CC|D0)|002591(8C|94|9C)|002592(4C|60|74|78|7C|80)' asm/eu/text_240fa0.s
for unit in func_00261F00 func_00266E40 func_002674B0
do
    .venv/bin/python -I tools/fmatch.py diff "$unit" "src/text_261080/$unit.c"
    .venv/bin/python -I tools/fmatch.py asm "$unit"
done
grep -E '00261F04|00261F14|00261F18|00261F20|00261F28|00261F2C|00261F30|00261F34|00261F38|00261F3C|00261F40|00261F44|00261F48|00261F4C|00261F50|00261F54|00261F58|00261F5C|00261F60|00261F64|00261F78|00261F80|00261F84|00261F88|00261F90|00261FA4|00261FA8|00261FAC|00261FB0' build/fmatch/func_00261F00/target.s
grep -E '00266ED0|00266EE8|00266F28|00266F30|00266F38|00266F40|00266F48|00266F54|00266F5C|00266F64|00266F6C|00266FCC|00266FD0|00267338|00267450|00267458|00267460|00267464|00267468|0026746C' build/fmatch/func_00266E40/target.s
grep -E '002674D4|002674E8|002674F8' build/fmatch/func_002674B0/target.s
```

In the European executable, table entry `0x0034E9E0 + 16 × 4` points to `0x0025D5C0`. Follow the call at `0x0025D5CC`. First, `a2` points to `sp + 0x30` for the three floats read through `a1`. Only after the last store does `a1` change to `sp + 0x20` for the three floats read through `a0`.

At `0x00261F5C` the [writer](../src/text_261080/func_00266E40.c) receives type `0x2201C700`, the first copy in `a1`, the second in `a2`, the input word in `a3`, the input float and two copies of the value at `0x00633308`. The top nibble is 2, so the call at `0x00267468` runs on success. Its three pointers refer to the following [record](../include/func_00266D90.h) fields.

| Record offset | Before the helper | After the helper returns |
| --- | --- | --- |
| `0x30` | Second vector | Unchanged input |
| `0x10` | First vector | First output, stores at `0x0025924C`, `0x00259260` and `0x00259274` |
| `0x40` | Output destination | Second output, stores from `0x00259278` through `0x00259280` |

The copy at record offset `0x20` stays intact. The helper receives no pointer to it. If the [slot search](../src/text_261080/func_002674B0.c) fails at capacity, the writer returns null before these copies and the branch at `0x00261F64` skips the remaining stores.

For a host test, start with an empty table, input float 2 and vectors (2, 2, 3) and (4, −5, 9). Set the floats at `0x00633308` and `0x0063330C` to 5 and 11. Set those at `0x006332F8` and `0x006332FC` to 20 and 30. Replace `0x00127318` and `0x001273A8` with functions returning zero. Have `0x00259170` check its three pointers and write distinct markers to the two outputs. Expect (2, 2, 3) at `0x20`, 5 at both `0x54` and `0x58`, (11 − 5) / 2 at both `0x64` and `0x60`, 20 at `0x74` and −(30 − 20) / 2 at `0x68`. The markers test destinations only. This simulation does not reproduce the helper's arithmetic, test division by zero or identify a scene.

</details>

### 📖 Slot 13 saves Z outside the vector

[Slot 13](../src/text_240fa0/func_0025F800.c) sends the second vector with Z set to zero. A successful record still contains the original Z in a separate field. Another field can hold a value saved by slot 50. [When does the game use both slots together?](mysteries.md#question-56)

<details>
<summary>Follow the saved values from the dispatch table to the record</summary>

After splitting the European executable, run these commands from the repository root.

```sh
grep -E '0034EA14|0034EAA8' asm/eu/data/data_324580.data.s
grep -E '0025CD(34|3C|44|4C|68|84|88|90|94|98)|0025CE(10|14|18|20|24)|0025D5(30|34|38|3C|40|44)|0025E9(80|84|88|8C|9C|A0|A4|A8|D4|D8)|0025EB(74|78|80)' asm/eu/text_240fa0.s
for unit in text_240fa0/func_0025F800 text_261080/func_00266E40 text_261080/func_002674B0
do
    .venv/bin/python -I tools/fmatch.py diff "${unit#*/}" "src/$unit.c"
    .venv/bin/python -I tools/fmatch.py asm "${unit#*/}"
done
grep -E '0025F804|0025F818|0025F81C|0025F82C|0025F838|0025F850|0025F858|0025F85C|0025F860|0025F878|0025F880|0025F890|0025F894|0025F898|0025F89C|0025F8A0|0025F8A8|0025F8B0|0025F8B8|0025F8C4|0025F8C8|0025F8CC|0025F8D0|0025F8D4' build/fmatch/func_0025F800/target.s
grep -E '00266E54|00266E5C|00266E64|00266E6C|00266E84|00266E88|00266E90|00266ED0|00266EE8|00266F28|00266F30|00266F38|00266F6C|0026703C|002672E8|00267338|00267458|0026745C' build/fmatch/func_00266E40/target.s
grep -E '002674D4|002674E8|002674F8' build/fmatch/func_002674B0/target.s
```

In the European table at `0x0034E9E0`, add four times the index. Slot 50 points to `0x0025E980`. It copies the first vector's X and Y to `0x00633308` and `0x0063330C` and sets the byte at `0x00360218` to 1. The exit at `0x0025EB74` leaves that byte set for index 50.

Slot 13 points to `0x0025D530`. If the byte is zero, the wrapper replaces the two saved values with 1 and the current second vector's Z. Otherwise it keeps them. At `0x0025F898` the [writer](../src/text_261080/func_00266E40.c) receives `0x3000C703`, the first copy, the flattened second copy, the input word, the input float and two copies of 0.01. The low byte is 3, so the [type 12 calculation](#-type-12-replaces-a-copy-of-the-second-vector) never runs. The first vector stays at `+0x20` on this path.

If the writer returns a record, the wrapper stores the current Z at `+0x60` and the saved second value at `+0x64`. It divides 255 by the first saved value and stores the quotient at `+0x68`. At `+0x74` it stores 255 plus the input float times that quotient. A null return skips all four stores. In either case slot 13 returns through `0x0025EB80`, which clears the byte.

To repeat the host simulation, start with an empty table, saved values 5 and 7, second vector (4, −5, 9) and input float 2. With the byte set, expect 9, 7, 51 and 357 in those four fields. With it clear, expect 9, 9, 255 and 765. For a refusal, set the count to 500 and put the first `0x60000000` marker at index 499. The [search](../src/text_261080/func_002674B0.c) returns −1 and the table stays unchanged.

The simulation called the wrapper directly with preset globals and replaced `0x00127318` and `0x001273A8` with functions returning zero. It did not run the dispatcher, test a zero divisor or establish that these slots follow each other in play.

</details>

### 📖 Type 12 replaces a copy of the second vector

When dispatch slot 65 calls [this routine](../src/text_261080/func_00261080.c), it reads both vectors. It keeps the first and replaces its local copy of the second with (0, 1, 0). The caller's vectors stay intact. [Which scenes use this path?](mysteries.md#question-55)

<details>
<summary>Trace the six reads, three replacements and a possible refusal</summary>

After splitting the European executable, run these commands from the repository root.

```sh
grep -E '0025CE04|0025CE1[048C]|0025CE2[04]|0025EB(28|2C|30|34|38)' asm/eu/text_240fa0.s
grep '0034EAE4' asm/eu/data/data_324580.data.s
for unit in func_00261080 func_00266E40 func_002674B0
do
    .venv/bin/python -I tools/fmatch.py diff "$unit" "src/text_261080/$unit.c"
    .venv/bin/python -I tools/fmatch.py asm "$unit"
done
grep -E '00261084|0026109C|002610A8|002610AC|002610B0|002610B4|002610B8|002610BC|002610C0|002610C4|002610C8|002610CC|002610D0|002610D4|002610D8|002610DC|002610E0|0026110C|00261124|00261138|0026113C|00261140' build/fmatch/func_00261080/target.s
grep -E '00266EC8|00266ED0|00266EDC|00266EE4|00266EE8|00266F5C|00266F64|00266F6C|00266FCC|00266FD0|00266FDC|00266FE0|00267338|00267360|00267368|002673A4' build/fmatch/func_00266E40/target.s
grep -E '002674C0|002674C8|002674D0|002674D4|002674E8|002674EC|002674F8' build/fmatch/func_002674B0/target.s
```

If execution reaches the table with index 65, the word at `0x0034E9E0 + 65 × 4` points to `0x0025EB28`. The call at `0x0025EB34` passes two pointers, a word and a float. Each component load has its own store before the next load. Both pointers must be readable. The stores at `0x002610D4`, `0x002610D8` and `0x002610E0` set Y, X and Z in that order. The last runs in the delay slot before `rand` starts.

The [record writer](../src/text_261080/func_00266E40.c) receives type 12, the two copies, the word and three floats. The first float is triple the input. The other two share one random calculation because the call delay slot copies `f13` into `f14`. On success, check the first vector at offset `0x10`, the replacement at `0x30`, the equal floats at `0x54` and `0x58`, the triple at `0x6C` and the word at `0x70`. Type 12 calls `0x002592B0`, draws twice more and recalculates the vector at `0x20`.

At a count of 500, the writer asks [the slot search](../src/text_261080/func_002674B0.c) for an index. If the first marker `0x60000000` occurs at index 499, the comparison against 499 fails and the search returns −1. The writer returns null before storing a record. The wrapper ignores that return.

A host simulation used 256 controlled first draws, separate or identical input pointers and two initial states. With an empty table and input float 2, the stored triple was 6. With 500 entries and the first marker at 499, only the wrapper drew a number. The simulation replaced the random generator, math and vector helpers. These 1,024 cases do not establish which states occur in play or what appears on screen.

</details>

### 🔢 Error registration stops when the counter is already 255

[Registration](../src/text_1c07d0/func_001DB790.c) with a count of 254 fills slot 254, returns 254 and raises the count to 255. The next attempt enters the European error handler before writing either pointer. There is no normal return to registration from that call. [How far does the count get in play?](mysteries.md#question-54)

<details>
<summary>Trace the last successful write and both paths through the error handler</summary>

After splitting the European executable, run these commands from the repository root.

```sh
for unit in text_1201b0/func_00129B60 text_1c07d0/func_001DB790 text_1c07d0/Erm_fn_v_UpdateLastError
do
    .venv/bin/python -I tools/fmatch.py diff "${unit#*/}" "src/$unit.c"
    .venv/bin/python -I tools/fmatch.py asm "${unit#*/}"
done
grep -E '00129B84|00129B90|00129BDC|00129BE8' build/fmatch/func_00129B60/target.s
grep -E '001DB794|001DB7A8|001DB7AC|001DB7C0|001DB7D0|001DB7E0|001DB7E4|001DB7E8|001DB808|001DB80C|001DB810|001DB848|001DB84C|001DB850' build/fmatch/func_001DB790/target.s
grep -E '001DB020|001DB028|001DB040|001DB098|001DB09C|001DB0A0|001DB0C8|001DB0E8|001DB0EC|001DB0F4|001DB0FC|001DB124|001DB128|001DB148|001DB14C|001DB150|001DB158|001DB20C|001DB2C8|001DB2D0|001DB2D4|001DB2DC|001DB2E4' build/fmatch/Erm_fn_v_UpdateLastError/target.s
```

[One caller](../src/text_1201b0/func_00129B60.c) saves each returned index in a separate byte. With 254 in `D_003600EC`, the branch at `0x001DB7AC` skips the handler. The first pointer goes into `D_005FF640` at `0x001DB808` and the second into `D_005FF240` at `0x001DB810`, in the branch delay slot. The load at `0x001DB848` keeps 254 in the return register while the increment and store put 255 in the counter.

With 255 on entry, the branch falls through. The call at `0x001DB7E0` passes 3 in `a0` and 1 in `a3`. [The handler](../src/text_1c07d0/Erm_fn_v_UpdateLastError.c) saves them in `s4` and `s5`. Follow the record pointer test at `0x001DB0C8`.

- With a record, the handler stores 1 at `0x001DB124` and reads it back at `0x001DB148`. The comparison at `0x001DB14C` gives 1 because `1 < 3`. The branch at `0x001DB150` is therefore not taken. The null message argument selects the path through `0x001DB20C` to `0x001DB2C8`. The optional callback invocation is at `0x001DB2DC` and the self-branch at `0x001DB2E4`.
- Without a record, the optional callback invocation is at `0x001DB0F4` and the self-branch at `0x001DB0FC`.

On either path, if execution reaches the callback check, a null callback or a callback that returns leads to the self-branch. A callback that never returns cannot resume registration either. Only a simulation that replaces the handler with a returning stub that leaves the counter unchanged writes slot 255, returns 255 and wraps the counter to zero. The European call has no normal path back to `0x001DB7E8`.

</details>

### 🔎 A missing event argument selects key zero

[The lookup](../src/text_2c1650/func_002D86D0.c) still checks both keys when its last argument is null. It takes the first matching entry in list order. The two direct callers at [0x002CF8A0](../src/text_2c1650/func_002CF830.c) and [0x002CFAC8](../src/text_2c1650/func_002CF8F0.cpp) pass null.

<details>
<summary>Follow the iterator and test two entries with the same ID</summary>

With the European split ready, check the lookup and the two call delay slots.

```sh
for unit in func_002D86D0.c func_002CF830.c func_002CF8F0.cpp
do
    .venv/bin/python -I tools/fmatch.py diff "${unit%.*}" "src/text_2c1650/$unit"
    .venv/bin/python -I tools/fmatch.py asm "${unit%.*}"
done
grep -E '002CF8A0|002CF8A4' build/fmatch/func_002CF830/target.s
grep -E '002CFAC8|002CFACC' build/fmatch/func_002CF8F0/target.s
grep -E '002D86F4|002D86FC|002D8728|002D8730|002D873C|002D8748|002D8760|002D8784' build/fmatch/func_002D86D0/target.s
```

Both delay slots clear `a2`. The branch at `0x002D86F4` skips the key load at offset `0x28` when the argument is null. The floating-point load and store at `0x002D8728` and `0x002D8730` copy a four-byte iterator. The comparisons use integer fields at offsets `0x24` and `0x20`. A mismatch follows the next link at offset 4. The list ends when the iterator reaches the sentinel.

For a synthetic circular list with two entries whose fields at `(0x20, 0x24)` are `(7, 1)` then `(7, 0)`, a search for ID 7 with a null argument returns the second entry. Supply a record with 1 at `0x28` and it returns the first. The test assumes valid links, readable entries and addresses that fit the PS2 representation. It gives no evidence that the non-null path runs in play.

</details>

### 🔢 A scan writes its current index into the last record

One routine checks up to four tables. In each table, it compares a 16-bit value with the running index, stopping before the last record. The first value greater than the index makes the routine write the index into the **last** record and request a sort. The record that triggered the write keeps its value until sorting starts. [What do these tables represent?](mysteries.md#question-53)

<details>
<summary>Check the destination, the stopping rule and the comparison</summary>

[The caller](../src/text_1a0710/func_001B71E0.c) checks four pointers at offsets `0x10`, `0x14`, `0x18` and `0x1C`. It passes each non-null pointer and the same second argument to [the scan](../src/text_1a0710/func_001B0A00.c). The scan never reads that second argument. If any scan returns one, the caller runs a single pair of error-reporting calls.

From the repository root with the European split and local tools ready, run the following commands.

```sh
for id in 001B0980 001B09C0 001B0A00 001B71E0
do
    .venv/bin/python -I tools/fmatch.py diff "func_$id" "src/text_1a0710/func_$id.c"
    .venv/bin/python -I tools/fmatch.py asm "func_$id"
done
grep -E '001B0994|001B09A0|001B09A8|001B09DC|001B09E0|001B09E8|001B0A48|001B0A58|001B0A64|001B0A74|001B0A78|001B0A94|001B0A98|001B0AB0|001B7260|001B7284|001B72A8|001B72CC' build/fmatch/func_001B0980/target.s build/fmatch/func_001B09C0/target.s build/fmatch/func_001B0A00/target.s build/fmatch/func_001B71E0/target.s
```

At `0x001B0A48`, the stop address is the base plus eight times the count, minus eight. The load at `0x001B0A58` reads offset 4 of the current record. The store at `0x001B0A74` uses offset 4 of the stop address. Only then does the routine move the stop address one record behind the current address. The unsigned comparison at `0x001B0A98` ends the loop. [The sort wrapper](../src/text_1a0710/func_001B09C0.c) passes a stride of eight and [a comparator](../src/text_1a0710/func_001B0980.c) that subtracts the two unsigned halfwords at offset 4.

To see the change before sorting, replace the sort with a recorder and use four eight-byte records with values `[0, 3, 5, 9]`. The recorder receives `[0, 3, 5, 1]`. With `[0, 1, 2, 9]`, the scan returns zero and never calls the recorder. A first value of 1 in a two-record table writes zero into the second record.

These examples assume a valid, stable buffer at a nonzero address with room for all records and no address wraparound. The counter wraps after 65,535. Neither the largest count in play nor the meaning of the values is known.

</details>

### 🔄 An update reads the object state again before its second step

The European build can skip the second step of an object update even when the initial flags allow it. After the first step, the code checks the state pointer again. If it has become null, the update stops. If it points to another record, that record supplies the flags for the second step. [Which objects change state here in play?](mysteries.md#question-52)

<details>
<summary>Follow the two decisions and test a change of state</summary>

[The caller](../src/text_1a0710/func_001A1070.c) enters [the update](../src/text_1a0710/func_001A5250.c) at the call site `0x001A1400`. The update reads a state pointer at object offset 4. [The flag reader](../src/text_180510/func_0019ABC0.c) reads a word at state offset `0x20` before any null check, so the initial state must be readable.

With the European split and local tools ready, run these commands from the repository root.

```sh
for id in 001A1070 001A5250 001A16E0 001A4EA0 001A5060 001B6050
do
    .venv/bin/python -I tools/fmatch.py diff "func_$id" "src/text_1a0710/func_$id.c"
    .venv/bin/python -I tools/fmatch.py asm "func_$id"
done
grep -E '001A1400|001A527C|001A5290|001A52D4|001A52E8|001A52EC|001A52FC|001A5308|001A5310|001A5334|001A5350|001A536C|001A5380|001A5394|001A53A4' build/fmatch/func_001A1070/target.s build/fmatch/func_001A5250/target.s
```

If both bits in `0x1800` are set, neither step runs. Otherwise, `0x10000` skips [the first step](../src/text_1a0710/func_001A4EA0.c), as does `0x80000` together with [the high bit of byte 0x29](../src/text_1a0710/func_001A16E0.c). The call at `0x001A52D4` precedes the reload at `0x001A52E8`. A non-null pointer leads to another flag read at `0x001A52FC`. Skipping the first step keeps the original state.

The current flags block [the second step](../src/text_1a0710/func_001A5060.c) if `0x8000` is set or if `0x400000` and that high bit are both set. The last decision depends on object offset `0x10`. With a pointer there, [byte 0x256](../src/text_1a0710/func_001B6050.c) of the referenced record must be zero. Without one, the incoming handle must differ from `D_003608C0`.

To isolate the reload, start with clear flags, a null pointer at offset `0x10` and a handle different from the global. Stub the first step to install a fresh state with clear flags, one with `0x8000`, or a null pointer. Only the first case reaches the second step. These synthetic replacements test the decision. They do not establish that the first step replaces a state during play.

</details>

### 📖 A script operation copies values through two levels of lists

In the European build, script operation `0x1C3` copies one word per outer node and two words per child. A separate path applies the same routine to each entry of a global list. [What the copied values control in play](mysteries.md#question-51) remains open.

<details>
<summary>Check the procedure table and follow both paths</summary>

[The dispatcher](../src/text_1e0c50/func_001EB670.c) reads the operation number and calls [the lookup routine](../src/text_200eb0/func_00208DB0.c). The table starts at `0x00335630`. Each entry occupies eight bytes. Entry `0x1C3` points to [a handler](../src/text_220f40/func_002371B0.c) that evaluates one expression, passes the first result word to [the list walker](../src/text_1e0c50/func_001EEEC0.c) and returns the updated script cursor. [The other caller](../src/text_1e0c50/func_001EEFA0.c) takes the first word of each entry and follows the link at offset 4.

After splitting the European executable, run this from the repository root.

```sh
for unit in text_1e0c50/func_001EB670 text_200eb0/func_00208DB0 text_220f40/func_002371B0 text_1e0c50/func_001EEFA0 text_1e0c50/func_001EEEC0; do
    name=${unit##*/}
    .venv/bin/python -I tools/fmatch.py diff "$name" "src/$unit.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "$name" || exit 1
done
.venv/bin/python -I - <<'PY'
from pathlib import Path
from struct import unpack_from
data = Path("extract/eu/SLES_507.73").read_bytes()
entry = 0x335630 + 8 * 0x1C3
handler, = unpack_from("<I", data, entry - 0x100000 + 0x80)
print(f"{entry:08X} -> {handler:08X}")
assert handler == 0x2371B0
PY
grep -E '001EB69C|001EB6C8' build/fmatch/func_001EB670/target.s
grep -E '00208DBC|00208DC4|00208DCC' build/fmatch/func_00208DB0/target.s
grep -E '002371D0|002371DC|002371E8' build/fmatch/func_002371B0/target.s
grep -E '001EEFC0|001EEFC8' build/fmatch/func_001EEFA0/target.s
grep -E '001EEEEC|001EEF0C|001EEF10|001EEF18|001EEF1C|001EEF30|001EEF34|001EEF38|001EEF3C|001EEF44|001EEF5C' build/fmatch/func_001EEEC0/target.s
```

Expect five matches and `00336448 -> 002371B0`. Both levels follow links at offset zero and copy `+0x14` to `+0x10`. At the outer level, `+0x18` points to the child head slot. Each child also copies `+0x1C` to `+0x18`. For example, put 100 at the outer source and 10 and 20 at the two child sources. After one call the three destinations hold 100, 10 and 20. The links and sources stay intact in this test.

A null argument or an empty outer list causes no writes. Each visited outer node needs a readable child head slot even when its child list is empty. The tests used finite lists and simulated expression evaluation. They establish neither the meaning of the words nor how often the operation runs.

</details>

### 📖 A zero return can still come with three values

Two paths in the European build pass three bytes and a float to [the same routine](../src/text_1201b0/func_0012E620.c). The first byte can be zero even when the game has read all four fields. The float is divided by 100 without clamping. [Which objects supply these values in play](mysteries.md#question-50) remains open.

<details>
<summary>Follow the four fields through both calls</summary>

[The wrapper](../src/text_1a0710/func_001BA730.c) checks for type 2 and loads a record address from object offset `0x1C`. For a readable record, [the reader](../src/text_1a0710/func_001BA6B0.c) copies bytes at `0x39` and `0x3A`, divides the float at `0x3C` by 100 and returns the byte at `0x38`. A null record or a different type returns zero and leaves all three outputs untouched.

After splitting the European executable, run this from the repository root.

```sh
for unit in text_1a0710/func_001BA6B0 text_1a0710/func_001BA730 text_1201b0/func_0012E620; do
    name=${unit##*/}
    .venv/bin/python -I tools/fmatch.py diff "$name" "src/$unit.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "$name" || exit 1
done
grep -E '001BA6D4|001BA6E4|001BA6F4|001BA6F8|001BA704|001BA714|001BA720' build/fmatch/func_001BA6B0/target.s
grep -E '001BA75C|001BA760|001BA774|001BA784|001BA78C' build/fmatch/func_001BA730/target.s
grep -A6 -B2 -E '0012AFBC|0012BB30' asm/eu/text_1201b0.s
```

Expect three matches. Both callers reload two bytes and a float from the stack before calling `0x0012E620` at `0x0012AFD0` and `0x0012BB48`. Neither branches on the return byte first. The receiving routine subtracts one from each of the two copied bytes before storing them.

For a synthetic check, set the three record bytes to 0, 7 and 8 and the float to 150. The reader returns zero and writes 7, 8 and 1.5. Reset the outputs to distinct sentinels and pass a null record. The return is still zero and all three sentinels survive. This does not establish whether either caller can encounter a missing record in play.

</details>

### 📖 One bit selects a vector or zero

In the European build, script operation `0x103` returns the second entry's three coordinates only when a flag is set. Otherwise it returns three zeros. Both results have type `0x15`. [Which scripts use this choice in play](mysteries.md#question-49) remains open.

<details>
<summary>Follow operation 0x103 from the jump table to bit 2</summary>

[The dispatcher](../src/text_200eb0/func_00215410.c) subtracts `0x101` at `0x00215498`. Index 2 in the table at `0x0034DEB0` leads to `0x00215810`. The group starts its entries at offset 8 and each [entry](../include/func_00215370.h) takes `0x28` bytes. The code selects the second at offset `0x30`, reads its word at `+0x20` and passes 2 as the bit index.

[The wrapper](../src/text_160390/func_00161F70.c) reads a second address at offset 4 from that word's target. A value of −1 returns false immediately. Otherwise [the bit test](../src/text_160390/func_001622C0.c) reads the halfword at offset 2 of the second record. Mask `0x0004` selects bit 2, counting from zero. The branch at `0x00215834` chooses between copying the vector at entry offset `0x10` and writing zeros.

After [building](../README.md#building), run from the repository root:

```sh
for unit in text_200eb0/func_00215410 text_160390/func_00161F70 text_160390/func_001622C0; do
    name=${unit##*/}
    .venv/bin/python -I tools/fmatch.py diff "$name" "src/$unit.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "$name" || exit 1
done
grep -E '00215498|0034DEB8|00215814|00215828|0021582C|00215834|0021584C|00215868' build/fmatch/func_00215410/target.s
grep -E '00161FB0|00161FB4|00161FC8' build/fmatch/func_00161F70/target.s
grep -E '001622C4|001622D0|001622E0' build/fmatch/func_001622C0/target.s
```

Expect three matches and a table word pointing to `0x00215810`. To repeat the synthetic test, set the second vector to (3, −2, 7) and vary the halfword from 0 through 65,535. Exactly 32,768 values selected the vector. The rest returned zero, as did a separate test with the −1 address. This assumes readable records for ordinary addresses. The C shift requires the narrowed index to be between 0 and 31. This path always passes 2. No gameplay trace establishes the meaning of the flag.

</details>

### 📖 Nine entry kinds share four callbacks

In the European build, kinds 1 and 7 select the same callback. So do 3 and 4. Kinds 0, 5 and 6 leave the slot empty when the entry passes the checks. The code also has a separate path for a count of zero. [Which entries use these paths in play](mysteries.md#question-48) remains open.

<details>
<summary>Check the nine destinations and follow a callback</summary>

[The caller](../src/text_160390/func_00165FD0.c) invokes [the selector](../src/text_180510/func_001843B0.c) at `0x00166120`. For a non-null owner the selector clears four slots starting at offset `0xCC`, spaced `0x50` bytes apart. With the fields at `+0x70` and `+0x60` both zero, the count at `+0x84` selects the path.

For a positive count, each [entry](../include/func_001843B0.h) needs a source pointer. The selector skips the assignment if bit 1 of byte 7 is set, the pointer at source offset `0x10` is null or the word it points to is zero. Otherwise it clears that slot and uses the signed byte at entry offset 4 to select a destination.

| Kind | Destination | Callback stored |
| --- | --- | --- |
| 0, 5, 6 | `0x00184544` | None |
| 1, 7 | `0x00184540` | [00184570](../src/text_180510/func_00184570.c) |
| 2 | `0x00184528` | [00184D70](../src/text_180510/func_00184D70.c) |
| 3, 4 | `0x00184530` | [00185160](../src/text_180510/func_00185160.c) |
| 8 | `0x00184538` | [00184970](../src/text_180510/func_00184970.c) |

The destinations are inside the selector. The stores at `0x0018452C`, `0x00184534` and `0x0018453C` run in branch delay slots. Values outside 0 through 8 skip the table. With a count of zero, the selector instead checks the source at owner offset `0x4C` and flags in the first entry. If both `0x40` and `0x20` are set and the source checks pass, `0x40` takes priority.

After splitting the European build, compare the selector and read its nine little-endian table words. Inspect the indirect call in `build/fmatch/func_001863F0/target.s`.

```sh
.venv/bin/python -I tools/fmatch.py diff func_001843B0 src/text_180510/func_001843B0.c || exit 1
for address in 001843B0 001863F0; do
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I - <<'PY'
from pathlib import Path
from struct import unpack
table = Path("build/fmatch/func_001843B0/table.bin").read_bytes()
for kind, address in enumerate(unpack("<9I", table)):
    print(kind, f"{address:08X}")
PY
grep -E '001864A4|001864B0|001864B4' build/fmatch/func_001863F0/target.s
```

At `0x001864A4` the consumer reads the slot indexed by `D_0035FB74`. At `0x001864B0` it calls a non-null target with the owner as its argument. The initial four clears do not establish an upper bound on the count. The loop trusts that storage exists for every visited entry. The table alone cannot identify a visible effect.

</details>

### 📖 A width of 512 selects fixed coordinates

The European build checks the width alone before choosing how to draw a rectangle. At 512 the two positions stay fixed even if the height changes. Other widths select a calculation that uses both dimensions. [Which frames show the difference](mysteries.md#question-47) remains open.

<details>
<summary>Trace the width check and the thirteen packets</summary>

At `0x002AB2EC`, the caller reads `D_007B0778`. The branch at `0x002AB2F0` compares it with 512. Equality leads to [the fixed routine](../src/text_2c1650/func_002C2EF0.c) at `0x002AB2F8`. The branch goes to [the variable routine](../src/text_2c1650/func_002C31F0.c) at `0x002AB308`. [The bounds setup](../src/text_160390/func_00164010.c) also uses this width and the height at `D_007B077C`.

Both paths [prepare thirteen packets](../include/func_002C31F0.h) for [the queue](../src/text_2c1650/func_002C1650.c). The sixth and eighth carry the positions. The fixed calls at `0x002C3090` and `0x002C3108` supply `(0x7080, 0x7000)` and `(0x9080, 0xAFF9)`. The variable calls at `0x002C33B0` and `0x002C3480` would instead supply `(0x6C80, 0x7100)` and `(0x9480, 0xAD00)` for a synthetic width of 640 and height of 480. These are packed coordinate fields, before any conversion to screen pixels.

Packets eleven and twelve reuse the same 64-bit value at `0x007B0948`. Only the register byte changes from `0x47` to `0x48`. The other seven bytes of the second word come from the neighboring word in [the saved state](../include/func_002C2EF0.h).

After splitting the European build, compare both routines and inspect the three files named `build/fmatch/func_<address>/target.s`. Count the calls to `func_002C1650` in each routine.

```sh
for address in 002C2EF0 002C31F0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/text_2c1650/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
    test "$(grep -c 'jal .*func_002C1650' "build/fmatch/func_$address/target.s")" = 13 || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_002AAE60
grep -E '002AB2EC|002AB2F0|002AB2F8|002AB308' build/fmatch/func_002AAE60/target.s
```

The example assumes ordinary positive dimensions. The calls establish what enters the queue. Whether the rectangle survives later drawing and reaches a displayed frame needs a frame trace.

</details>

### 📖 A full tile keeps all 8192 bytes

The European build rearranges 64 rows of 128 bytes into 32 rows of 256 bytes. Every input position appears exactly once in the output of a full tile. [Which images take this path](mysteries.md#question-46) remains open.

<details>
<summary>Follow one tile and check the three lookup tables</summary>

At `0x002B59C8`, the caller passes the width, height, old buffer and newly allocated buffer to [the tile loop](../src/text_2a1120/func_002BD450.c). At `0x002BD63C` it hands a 128 by 64 tile to [the block loop](../src/text_2a1120/func_002BD9E0.c). The loop takes each of 32 blocks of 16 by 16 bytes, looks up its number in the first block table and finds that number in the second table to choose an output slot. Each slot spans eight rows of 32 bytes.

At `0x002BDC78` the loop calls [the byte routine](../src/text_2a1120/func_002BE0E0.c). It reads four groups of 64 bytes, alternating between the two halves of a 128-word table. Each half lists every offset from 0 to 63 once. Together with the two block permutations, this accounts for every byte.

After splitting the European build, compare the routines and inspect each `build/fmatch/func_<address>/target.s`. The script reads little-endian words from the local executable using the address mapping for these tables.

```sh
for address in 002BD450 002BD9E0 002BE0E0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/text_2a1120/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I - <<'PY'
from pathlib import Path
from struct import unpack_from
exe = Path("extract/eu/SLES_507.73").read_bytes()
def words(address, count):
    return unpack_from(f"<{count}I", exe, address - 0xFFF80)
offsets = words(0x341100, 128)
src = words(0x341400, 32)
dst = words(0x341480, 32)
for table in (offsets[:64], offsets[64:], src, dst):
    assert sorted(table) == list(range(len(table)))
positions = []
for row in range(32):
    for col in range(256):
        block = src.index(dst[row // 8 * 8 + col // 32])
        k = row % 8 * 32 + col % 32
        q = k // 64 * 64 + offsets[k % 128]
        y = block // 8 * 16 + q // 16
        x = block % 8 * 16 + q % 16
        positions.append(y * 128 + x)
assert sorted(positions) == list(range(8192))
print("8192 distinct input positions")
PY
```

The outer loop accepts powers of two from 1 to 1024 on each axis. It pads short input rows with zeros and copies only part of the output for smaller tiles. A height of one gives zero output rows. The full-tile proof does not establish that partial tiles preserve every input byte or that any particular image appears on screen.

</details>

### 📖 Removing entries preserves the order of the survivors

When the game drops two entries from a list of four, the two survivors keep their relative order. The last entry does not jump ahead to fill the first hole. Whether that order affects [what appears on screen](mysteries.md#question-45) remains open.

<details>
<summary>Trace the two counters and reproduce a four-entry example</summary>

[The update loop](../src/text_261080/func_00265560.c) sets bit `0x01000000` in the first word of an entry at `0x00265AF4`. After the loop it calls [the removal routine](../src/text_261080/func_00266D90.c) at `0x00265B10`. That routine walks the array at `0x00633320` from front to back. It skips marked entries and copies each survivor into the next free slot if it needs to move. The loop at `0x00266DF8` copies nine 16-byte blocks per [entry](../include/func_00266D90.h). The old tail stays in memory beyond the new count.

Every removal reduces the final count at `0x00360210`, written at `0x00266E3C`. Only a removed entry with bit `0x00080000` also reduces the counter at `0x00360244` (`0x00266DD8`). [Insertion](../src/text_261080/func_00266E40.c) checks that counter against 35 for flagged entries when the list has fewer than 500 entries. A full list takes a separate [replacement path](../src/text_261080/func_002674B0.c).

After splitting the European build, compare the four routines and inspect each `build/fmatch/func_<address>/target.s`.

```sh
for address in 00265560 00266D90 00266E40 002674B0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/text_261080/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

This host test marks A and C for removal. A and D carry the second flag. The active prefix becomes B, D and the second counter falls from two to one.

```sh
(
    set -eu
    tmp=$(mktemp -d)
    trap 'rm -f "$tmp/check" && rmdir "$tmp"' EXIT
    cc -std=c11 -Iinclude src/text_261080/func_00266D90.c -x c - -o "$tmp/check" <<'C'
#include "func_00266D90.h"
unk_func_00266E40_1 D_00633320[4] = {
    {.unk_00 = 0x01080000, .unk_84 = 'A'},
    {.unk_00 = 0,          .unk_84 = 'B'},
    {.unk_00 = 0x01000000, .unk_84 = 'C'},
    {.unk_00 = 0x00080000, .unk_84 = 'D'}
};
u32 D_00360210 = 4;
s32 D_00360244 = 2;
int main(void) {
    func_00266D90();
    return !(D_00360210 == 2 && D_00360244 == 1 &&
             D_00633320[0].unk_84 == 'B' && D_00633320[1].unk_84 == 'D');
}
C
    "$tmp/check"
    echo "B D, counts 2 and 1"
)
```

The letters are synthetic labels. The test covers removal only. It does not identify a particular effect, establish rendering order or exercise replacement in a full list.

</details>

### 📖 Opposite samples can cancel each other

Two equally weighted vectors pointing in opposite directions can give the same result as no movement at all. The order matters. If the first sample carries enough weight, the game stops before it reaches the second. [Which objects use this test in play](mysteries.md#question-44) remains open.

<details>
<summary>Check the stopping weight and the minimum length in the European build</summary>

[The initializer](../src/text_1a0710/func_001B3B60.c) sets the stopping weight to 0.4 at `0x001B3C10` and the length threshold to 0.01 at `0x001B3C38`. [The averaging loop](../src/text_1a0710/func_001B5760.c) examines up to eight slots. A zero weight or a zero vector contributes nothing. The loop checks the accumulated weight after adding each qualifying sample at `0x001B58D0`. It divides the weighted sum by the total when that total is nonzero.

[The length test](../src/text_1e0c50/func_001FDAE0.c) compares the length of that result with the threshold at `0x001FDB50`. At or below the threshold it returns zero and clears all three components if an output pointer was supplied. Above it the routine returns one and copies the vector if requested. [One caller](../src/text_1e0c50/func_001FF6A0.c) saves the flag at offset `0x80` at `0x001FF800`. [Another](../src/text_1e0c50/func_001F62F0.c) uses the output vector after both calls.

After splitting the European build, run the following and inspect each `build/fmatch/func_<address>/target.s`.

```sh
for address in 001B3B60 001B5760 001FDAE0 001FF6A0 001F62F0; do
    case "$address" in
        001B*) chunk=text_1a0710 ;;
        *) chunk=text_1e0c50 ;;
    esac
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/$chunk/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_001E60E0
```

For a synthetic check, put 1 and −1 on one axis in the first two slots, with all other components zero. Give each slot weight 0.25. The two samples cancel and the flag is zero. Change the first weight to 0.4 and the first vector survives with flag one. A single sample of length 0.01 and weight 0.5 gives zero, while 0.02 passes. The host test made 96 calls across three axes, both signs and both output pointer cases. It used prefilled slots, skipped their initialization and used the host square root. No scene or PS2 rounding near the threshold was tested.

</details>

### 📖 Four switches control a temporary write mask

One drawing routine asks to protect the fourth byte of each pixel while leaving the first three writable. It then restores the previous mask. The code shows the requested settings. [Which effect uses them on screen](mysteries.md#question-43) remains open.

<details>
<summary>Follow the mask from the four arguments to the saved graphics state</summary>

In the European build, [the caller](../src/text_160390/func_0017E180.c) saves state at `0x0017E188`, passes `(1, 1, 1, 0)` at `0x0017E1A4` and restores state at `0x0017E1F4`. The middle call uses slot `0xC4` of the active table. Entry `0x003400C4` points to [the setter](../src/text_2c1650/func_002C4C50.c). Entry `0x00340754` in the other table points to [a queue writer](../src/text_2a1120/func_002A67F0.c) whose [callback](../src/text_2a1120/func_002A6860.c) jumps to the same setter.

The setter stores the four original bytes separately. Each zero argument contributes `0xFF` to the corresponding byte of the final mask, starting at the least significant byte. Any nonzero value contributes zero. The example gives `0xFF000000`. The store at `0x002C4CF4` replaces the upper half of the 64-bit word at `0x007B0970`. [The packet builder](../src/text_2a1120/func_002BFD60.c) checks bit 2 at `0x007B09D5` and appends the word with register number `0x4C`. The interpretation as a pixel write mask follows the PS2 GS FRAME_1 register layout.

[The save routine](../src/text_2a1120/func_002AB750.c) keeps bits 0 through 8, 24 through 29 and 32 through 63. [The restore routine](../src/text_2a1120/func_002AB5F0.c) writes those fields back, preserving the other bits as they stand at restore time. It also writes `0x42` at `0x007B07E8` before [submitting the saved pair of words](../src/text_2c1650/func_002C1650.c) at `0x002AB70C`.

After splitting the European build, run these checks and inspect the corresponding `build/fmatch/func_<address>/target.s` files.

```sh
for address in 0017E180 002C4C50 002AB750 002AB5F0 002A6860 002BFD60 002C1650; do
    case "$address" in
        0017*) chunk=text_160390 ;;
        002C*) chunk=text_2c1650 ;;
        *) chunk=text_2a1120 ;;
    esac
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/$chunk/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00285D00
```

A host test tried all 256 combinations of 0, 1, 2 and 255 with each of two saved states for option `0xB71`. It inverted the saved word before applying the mask and checked which bits survived restoration. All 512 cases passed. The test simulated the option calls and final packet builder. It did not run the graphics hardware or identify a scene.

</details>

### 📖 Three index formats share one copy size

When the game queues a drawing command with three indices, it copies 12 bytes for all three formats below. On replay, the smallest format uses only the first three bytes. We have yet to identify [which scenes use each format](mysteries.md#question-42) or see the result on screen.

<details>
<summary>Compare the queued copy with the three index loops in the European build</summary>

The entries at `0x0034079C` and `0x0034010C` point to [the queue writer](../src/text_2a1120/func_002A5D20.c) and [the index reader](../src/text_2810d0/func_00286360.c). The writer multiplies the count by four at `0x002A5DE0` for these formats. It calls [the copy routine](../src/text_2810d0/func_0029DB20.c) and stores the returned pointer at offset 12 in the command payload. [The replay callback](../src/text_2a1120/func_002A5E20.c) forwards the mode, count, format and pointer at `0x002A5E30`.

| Format | Load in the call's delay slot | Bytes read for three indices | First value with all bits set |
| --- | --- | ---: | ---: |
| `0x1401` | `lbu` at `0x002863C4` | 3 | 255 |
| `0x1403` | `lhu` at `0x002863F8` | 6 | 65535 |
| `0x1405` | `lw` at `0x0028642C` | 12 | -1 as a signed word |

The reader calls `0x00285E80` with the mode before selecting a loop. Each iteration sends one value to `0x00285E90`. An unsupported format or a nonpositive count skips all index loads and still reaches `0x00285C30`.

After splitting the European build, run these checks and inspect the four files at `build/fmatch/func_<address>/target.s`.

```sh
for address in 00286360 0029DB20 002A5D20 002A5E20; do
    case "$address" in
        002A*) chunk=text_2a1120 ;;
        *) chunk=text_2810d0 ;;
    esac
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/$chunk/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

A host test replaced allocation, copying and the three dispatch calls with test functions. It ran formats `0x1400` through `0x1406` with counts from -1 to 16 directly and 0 to 16 through the queue. All 245 cases agreed on the call sequence and values. The test cleared the original buffer before replay. Each source had 64 bytes available, enough for the largest copy. The test cannot establish how much space the game supplies or whether any geometry reaches the screen.

</details>

### 📖 One script command clears every record

A script can set a flag on the first three records of an object without changing the fourth. It can also clear the flag across the entire list in one call. [What changes on screen](mysteries.md#question-41) is still unknown.

<details>
<summary>Trace four script commands and the two byte stores in the European build</summary>

[The script handler](../src/text_220f40/func_00225930.c) calls [the writer](../src/text_180510/func_0019C600.c) at four sites. With four records initially clear, try these commands in order. The digits show the byte at offset 16 in each record, starting at index zero.

| Command | Argument | Call site | Result |
| --- | --- | --- | --- |
| `0x73` | 3 | `0x002259EC` | `1110` (writes indices 2, 1, 0) |
| `0x74` | 1 | `0x00225A64` | `1010` |
| `0x72` | 3 | `0x00225A2C` | `1011` |
| `0xF3` | none | `0x00225A98` | `0000` |

The writer follows the object's first pointer. [The array address](../src/text_180510/func_0019C730.c) and [record count](../src/text_180510/func_0019C710.c) come from offsets `0xA4` and `0xA8` there. A null array returns immediately. The 16-bit index `0xFFFF` selects a loop that stores at `0x0019C6BC` and advances 20 bytes at a time. Both command `0xF3` and the call at `0x001D3C60` pass this index and zero. Other indices select one store at `0x0019C698` without a bounds check.

After splitting the European build, run the following and inspect the stores and call arguments in each `build/fmatch/func_<address>/target.s`.

```sh
for address in 0019C600 0019C710 0019C730 00225930; do
    chunk=text_180510
    if [ "$address" = 00225930 ]; then chunk=text_220f40; fi
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/$chunk/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_001D3970
```

A host test supplied synthetic objects and script values. It checked all bytes in six records across 98 cases with counts from zero through six, plus a null array. The test used valid indices and counts. We have no trace of the values supplied during play.

</details>

### 📖 Reversing a pair selects the same cell

For four indices, the game needs ten floats to store all pairs, including each index paired with itself. Pairs (1, 3) and (3, 1) both select cell 6, counting from zero. We know how the values change. [What they control during play](mysteries.md#question-40) remains open.

<details>
<summary>Check the row lengths and three updates in the European build</summary>

[The lookup](../src/text_3017a0/func_00317BC0.c) compares the indices as unsigned integers at `0x00317BC0` and puts the smaller one first. For valid indices `i <= j` and dimension `n`, the first `i` rows occupy `i*n - i*(i-1)/2` cells. The routine adds `j-i`, scales by four at `0x00317BFC` and returns the address. [The clearing routine](../src/text_3017a0/func_00317710.c) clears space for `n*(n+1)/2` floats. [The initializer](../src/text_3017a0/func_00317F00.c) writes the bits for 1.0 at the start of each row.

The table entry at `0x0035F2A8` points to [the update](../src/text_3017a0/func_00319110.c). Starting from ten zeros with indices 3 and 1 and a weight of 2, the call at `0x00319154` selects cell 6 for addition. The calls at `0x00319174` and `0x00319194` select diagonal cells 9 and 4 for subtraction. The three cells end at 2, -2 and -2 respectively.

After splitting the European build, run these checks and inspect each `build/fmatch/func_<address>/target.s`.

```sh
for address in 00317BC0 00319110 00317710 00317F00; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/text_3017a0/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

A host test enumerated rows of lengths `n` down to 1 and checked both index orders for dimensions 1 through 64. All 89,440 ordered pairs agreed. A separate test ran 1,496 updates for dimensions 1 through 16 with the optional third argument zero. These tests used valid indices and small dimensions. A further 16 updates used dimension four and a simulated second lookup that returned the same address for the same pair. When both indices were equal, adding 2 and subtracting 2 twice left the first cell at -2 from zero. The optional loop read and doubled the same second-table value three times, taking 1 to 8. This checks the caller under that assumption. It does not establish how the second lookup allocates cells or which indices occur during play.

</details>

### 📖 Only the last release signals the semaphore

The same thread can enter a protected operation twice without waiting twice. The first release leaves the operation locked. The second release signals the semaphore. This explains how nested calls can share a lock. We have no timing evidence connecting this mechanism to [pauses during play](mysteries.md#question-39).

<details>
<summary>Follow one handle through the European executable</summary>

[Creation](../src/text_3017a0/func_00308CA0.c) returns the system identifier plus one. For a valid handle `h`, the owner and nesting count are four-byte entries at index `h - 1` in the tables at `0x007C79C0` and `0x007C7DC0`. The initial owner is -1 and the count starts at zero.

- [Entry](../src/text_3017a0/func_00308BE0.c) obtains the thread ID at `0x00308BF8`. At `0x00308C20`, a different owner takes the branch to the wait call at `0x00308C44`. After that call the routine records the new owner and sets the count to one. The same owner increments the count and returns.
- [Release](../src/text_3017a0/func_00308B80.c) decrements the count at `0x00308BA4`. A nonzero count skips the signal. At zero the store in the delay slot at `0x00308BD0` clears the owner to -1 before the signal routine runs.
- The system wrappers at `0x0031A210`, `0x0031A360` and `0x0031A340` select PS2 calls `0x2F`, `0x44` and `0x42` respectively. The [position update](../src/text_3017a0/func_0030A350.c) shows a caller checking for a nonzero handle on both sides of its work.

After splitting the European executable, compare the code and inspect the branches in each `build/fmatch/func_<address>/target.s`.

```sh
for address in 00308CA0 00308BE0 00308B80 0030A350; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" "src/text_3017a0/func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

A host test used 256 synthetic slots and two successive owners per slot. Each owner entered four times and released four times. All 512 cycles produced one wait and one signal, with the owner already cleared at signal time. The test simulated system calls and used valid handles and balanced calls. It did not measure contention, test system call failures or establish the maximum number of handles in play.

</details>

### 📖 A short read can leave the end flag clear

Request three four-byte items from a ten-byte range. The reader can return two items and leave the end flag clear because two bytes remain. With an eight-byte range it returns the same count and sets the flag. Whether [any game file hits this boundary](mysteries.md#question-38) remains open.

<details>
<summary>Trace the item count and the optional flag in the European build</summary>

On the eight-byte allocation path in [the setup code](../src/text_2e1730/func_002F8950.cpp), the call at `0x002F8B6C` passes the object at offset `0x70` to [the wrapper constructor](../src/text_3017a0/func_003079A0.c). The wrapper table at `0x0035EF90` points to [the callback](../src/text_3017a0/func_003078A0.cpp) at offset 8. For the receiver [constructed earlier](../src/text_3017a0/func_00309510.cpp) at the call at `0x002F8AF0`, the table at `0x0035F050` supplies these two methods.

- At `0x003078DC`, the callback calls [the reader](../src/text_3017a0/func_00309400.cpp) through offset 12. It passes the item size as an unsigned halfword and the requested count as a word. When the request exceeds the remaining range, the reader rounds down to whole items. It advances by the size times the count actually returned.
- If the fourth argument points to an output, the call at `0x003078F8` uses offset 8. [The test](../src/text_3017a0/func_003092F0.c) compares the new position with the limit as unsigned words. The callback writes 0 or 1, then replaces the requested count at `0x00307920` if it changed.

After splitting the European executable, check the callback and both tables.

```sh
.venv/bin/python -I tools/fmatch.py diff func_003078A0 src/text_3017a0/func_003078A0.cpp || exit 1
.venv/bin/python -I tools/fmatch.py asm func_003078A0 || exit 1
.venv/bin/python -I - <<'PY'
from pathlib import Path
from struct import unpack_from
exe = Path("extract/eu/SLES_507.73").read_bytes()
assert unpack_from("<II", exe, 0x25F018) == (0x3078A0, 0x307940)
assert unpack_from("<II", exe, 0x25F0D8) == (0x3092F0, 0x309400)
print("Four table entries verified")
PY
```

A host test connected the callback to both methods through simulated dispatch. The underlying stream supplied every whole item requested. Starting at zero, the test covered limits 0 through 16, requests of 0 through 5 four-byte items and both choices of flag output (204 cases). The example assumes a valid position and no arithmetic overflow. The table entries establish a possible call path. No gameplay trace was recorded.

</details>

### 📖 A missing slot returns zero but an invalid ID leaves the output alone

The European build has a table of 128 IDs. Only 54 lead to a stored value. The other 74 make the reader write zero. A number outside the table leaves the previous output intact. We have yet to see [which IDs the game requests](mysteries.md#question-37) or whether this distinction affects a frame.

<details>
<summary>Check the two references and count the 128 signed entries</summary>

The words at `0x00340558` and `0x00340BE8` both point to the [reader](../src/text_2c1650/func_002C1D30.c). Its first two tests at `0x002C1D30` and `0x002C1D38` limit the ID to 0 through 127. The signed halfword table starts at `0x00341580`. At `0x002C1D60`, a negative entry branches to the zero store at `0x002C1D84`. Otherwise the reader loads eight bytes from `0x007B0820 + 8 * slot` and writes them at `0x002C1D80`, in the branch delay slot. The last mapped slot ends just before `0x007B09D0`.

After the European split, inspect the reader and check the table in the extracted executable. The offsets below are file positions in SLES-50773.

```sh
.venv/bin/python -I tools/fmatch.py diff func_002C1D30 src/text_2c1650/func_002C1D30.c || exit 1
.venv/bin/python -I tools/fmatch.py asm func_002C1D30 || exit 1
.venv/bin/python -I - <<'PY'
from pathlib import Path
from struct import unpack_from
exe = Path("extract/eu/SLES_507.73").read_bytes()
for offset in (0x2405D8, 0x240C68):
    assert unpack_from("<I", exe, offset)[0] == 0x002C1D30
slots = unpack_from("<128h", exe, 0x241600)
assert [n for n in slots if n != -1] == list(range(54))
print(slots.count(-1), "IDs return zero without reading a slot")
PY
```

A host test put distinct nonzero 64-bit values in all 54 slots and reset the output to all ones before each call. Every ID from 0 to 127 returned the expected value or zero. The minimum signed 32-bit integer, -1, 128 and the maximum signed 32-bit integer all left the output unchanged. These were direct tests of the reader. The two references alone do not establish that either path runs during play.

</details>

### 📖 Three trees travel with one record

One insertion copies three collections into the new record. Each gets its own tree of nodes. Even an empty collection needs an update because its starting pointer refers to a field inside the new record. We have yet to identify [what players encounter when these records are created](mysteries.md#question-36).

<details>
<summary>Follow the three copies in the European executable</summary>

On the insertion path, the [search](../src/text_2e1730/func_002F37F0.cpp) calls [0x002F3BF0](../src/text_2e1730/func_002F3BF0.cpp) at `0x002F3900`. Look at the source offsets passed in `a1` at the three calls below. Include each delay slot.

| Call | Source offset | Wrapper | Copy |
| --- | --- | --- | --- |
| `0x002F3CB4` | `0x04` | [0x002F3230](../src/text_2e1730/func_002F3230.c) | [0x002F33D0](../src/text_2e1730/func_002F33D0.cpp) |
| `0x002F3CC4` | `0x14` | [0x002F3200](../src/text_2e1730/func_002F3200.c) | [0x002F34A0](../src/text_2e1730/func_002F34A0.cpp) |
| `0x002F3CD4` | `0x24` | `0x002F3200` | `0x002F34A0` |

For a nonempty tree, the calls at `0x002F3420` and `0x002F34F0` copy the nodes through [0x002F3980](../src/text_2e1730/func_002F3980.cpp) and `0x002F1DA0`, respectively. The latter is still in assembly. The stores at `0x002F3444` and `0x002F3514` point the new root back to the destination's root slot while retaining the low bit. Both copies follow the child at offset zero until the next link is null. They save the last node at destination offset `0x0C`. An empty tree instead stores the address of the destination's root slot there at `0x002F3488` or `0x002F3558`.

After the European split, compare the units and open the listings under `build/fmatch/func_*/target.s`.

```sh
for address in 002F37F0 002F3BF0 002F3230 002F3200 002F33D0 002F34A0 002F3980; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address".c* || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_002F1DA0 || exit 1
```

For a synthetic check, build trees of 0 through 31 nodes with children at indices `2i + 1` and `2i + 2` when in range. Try both root flag values and set the source's starting pointer to a spare node. Across 128 copies, each wrapper returned the destination and the starting pointer always followed the new links or pointed to the empty root slot. This test used fresh zeroed storage, a simulated payload copy and a stand-in for `0x002F1DA0`. It checks the links under successful allocation. Data inside a node may still refer to shared storage.

</details>

### 📖 A repeated key keeps its first entry

When this part of the sound engine encounters the same key twice, it keeps the existing entry. Even a different value supplied with the second request leaves the stored value alone. We have yet to see [which keys repeat in play](mysteries.md#question-35) or hear any effect.

<details>
<summary>Trace a lookup and an insertion in the European executable</summary>

Case 3 of the [reader](../src/text_3017a0/func_00302AF0.cpp) calls the [object variable routine](../src/text_2e1730/func_00300E30.cpp) at `0x00302C60`. That routine prepares a temporary value before calling the [tree search](../src/text_2e1730/func_003014B0.cpp) at `0x00300ECC`. The search compares the key at node offset `0x0C`. On equality, the branch at `0x003015A8` goes to `0x003015DC` and writes the existing node into the result. A missing key reaches the [insertion call](../src/text_2e1730/func_00301640.cpp) at `0x003015C0`. Only insertion calls the [member copy](../src/text_3017a0/func_003017A0.cpp) at `0x00301704`.

The result holds a node pointer and a byte at offset 4. The insertion path reads that byte from `0x0035F788`, initially 1. The existing entry path reads it from `0x0035F78C`, initially 0. The caller takes the pointer at `0x00300EDC` and adds `0x10` at `0x00300F60` to return the address of the value in either case.

After the European split, compare the routines and inspect the two initial bytes in the extracted executable.

```sh
for address in 00302AF0 00300E30 003014B0 00301640 003017A0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.cpp" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
od -An -tu1 -j $((0x25F808)) -N 5 extract/eu/SLES_507.73
```

For a synthetic check, replace the comparison helpers with a one-word comparison and have insertion record its arguments and return a fresh node. Use an empty tree, then one node with key 10 and a value field of 7. Try keys 9, 10 and 11 with the incoming field set to 9. The empty tree and both unequal keys reached insertion once each. Key 10 returned the original node with the field still at 7. This checks the search decision with simulated keys. It leaves the actual contents of sound data unverified.

</details>

### 📖 Three calls still run when a name is missing

The game can ask to remove a named entry. If the name is absent, the request returns zero. The game still runs three routines in the same order as after a successful removal. [Whether players encounter this case](mysteries.md#question-34) and what those calls change in play remain unknown.

<details>
<summary>Follow one name through two removal requests</summary>

The European executable calls the [wrapper](../src/text_2c1650/func_002D0370.cpp) directly at `0x00256954`, `0x002741F0`, `0x00274294`, `0x00274434` and `0x00274514`. The wrapper passes the tree in `D_00360538` and the name to the [removal routine](../src/text_2c1650/func_002D3BB0.cpp) at `0x002D0384`.

The routine [builds a temporary key](../src/text_2c1650/func_002CDB60.cpp), [looks it up](../src/text_2c1650/func_002D0A20.c) and releases the temporary at `0x002D3BF0`. The [end marker](../src/text_2c1650/func_002D0320.c) is the address four bytes past the start of the tree. At `0x002D3C04`, a match with that marker skips both remaining calls. Otherwise the routine saves the pointer at node offset `0x10` before [erasing the node](../src/text_2c1650/func_002D3FC0.cpp) at `0x002D3C14`. At `0x002D3C20` it passes the saved pointer and 1 to the [cleanup routine](../src/text_2c1650/func_002D2BD0.cpp).

After the European split, compare the code and inspect the resulting `target.s` files.

```sh
for address in 002D3BB0 002D0370 002CDB60 002CDFC0 002D3FC0 002D2BD0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.cpp" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
for address in 002D0320 002D0A20; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

For a synthetic check, call the wrapper twice with the same four-letter name. Have the lookup write a node pointer through its first argument on the first request and the end marker on the second. At `0x002D3BE4` the caller loads that slot from the stack. For equal keys the comparison leaves zero in `v0`. On a miss the lookup puts the address of the slot in `v0`. The caller ignores both values. Make the erase stub clear the node's value pointer. The first request still passed the original pointer to cleanup and returned 1. The second skipped both erase and cleanup and returned 0. Both called `func_002F52F0`, `func_002F5340` and `func_002F8080` in order. This check used a valid name, successful allocations and recorded calls in place of the game systems.

</details>

### 📖 Three record types share a list that grows by 16

The 17th entry can join the same list as the first 16. The game makes room for another 16 pointers when the list fills up. Three different kinds of record reach this code. Their first words are 1, 2 and 4.

Status: 📖 Checked in the European executable and with synthetic records. [Which events fill the list](mysteries.md#question-31) and how large it gets during play remain unknown.

<details>
<summary>Trace 15 calls and test what happens at entries 17 and 33</summary>

The [initializer](../src/text_180510/func_0018FC90.c) clears the count at offset `0x08`, capacity at `0x0C` and pointer at `0x18`. The [append routine](../src/text_180510/func_0018EC30.c) takes a diagnostic path at `0x0018ECA4` if either argument is null. Otherwise it compares count and capacity as unsigned words. When count reaches capacity, `0x0018EC68` adds 16 to capacity. The call at `0x0018EC78` requests four bytes per pointer. The store at `0x0018ECA0` uses the old count as the index.

All 15 direct calls load the list from `0x0035FE20` and pass the previous call's return value. The call at `0x00175A28` follows the [type 1 constructor](../src/text_180510/func_0018EAD0.c). In `func_00183120`, two calls at `0x00183B30` and `0x00183C10` follow the [type 2 constructor](../src/text_180510/func_0018EA40.c). The other twelve follow the [type 4 constructor](../src/text_180510/func_0018E9D0.c). These are counts of call sites. They do not tell us how often each path runs or whether the global pointer keeps the same value.

After the European split, compare the routines and inspect the call sites in the two assembly files.

```sh
for address in 0018EC30 0018FBE0 0018FC90 0018EAD0 0018EA40 0018E9D0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
grep -B3 -A1 'jal .*func_0018EC30' asm/eu/text_160390.s asm/eu/text_180510.s
```

To repeat the list test, zero the [list fields](../include/func_0018EC30.h), stub the diagnostic and use a resizing allocator that preserves existing entries. Pass a null list and then a null record. Both calls reached the diagnostic without allocating. Append 33 distinct records and check every pointer after each call. Capacity grew to 16, 32 and 48 at entries 1, 17 and 33. The [cleanup routine](../src/text_180510/func_0018FBE0.c) passed the 33 records in order and then the pointer array to a release stub. A second cleanup made no further calls. This assumes successful allocation and consistent counts. The append routine does not check the resize result before writing.

</details>

### 📖 One positive value is enough but it takes two negatives

Two script commands test the same pair of records. If one record is missing and the other holds +2, command `0x8F` succeeds. Change +2 to -2 and both commands fail. Command `0x91` needs a negative value in each record. A zero paired with a negative also leaves both tests false.

Status: 📖 Checked in the European executable and with synthetic pairs. [Which events use these tests](mysteries.md#question-30) and what the values represent remain unknown.

<details>
<summary>Follow the two script calls and check all 25 pairs</summary>

The [script evaluator](../src/text_200eb0/func_00204370.c) takes the low byte of each of two arguments as an unsigned index and replaces any index above 15 with zero. It calls the [positive test](../src/text_140240/func_0015C100.c) at `0x0020458C` or the [negative test](../src/text_140240/func_0015BF60.c) at `0x002046BC`. Each result passes through a mask of `0xFF` before the evaluator stores it.

Both tests look up pointers at `0x00367B20` and `0x00367B60` plus the same displacement, row times `0x104` plus column times four. The [pair setter](../src/text_140240/func_0015C2A0.c) writes both locations. For each present record the tests can read a signed word at [offset 0x18](../include/func_0015BF60.h). The branches at `0x0015C148` and `0x0015C15C` accept either positive word. At `0x0015BFA8` and `0x0015BFC4`, both negative comparisons must succeed.

To repeat the check, give each table 16 rows and use row 15, column 15. Independently set each pointer to null or to a record holding -2, -1, 0 or +2. Across the 25 ordered pairs, `0x8F` returned one for nine pairs and `0x91` for four. The other twelve pairs gave two zeroes. This checks the helpers directly, without running a game script.

After the European split, compare the four functions and read the branches in each `build/fmatch/func_<address>/target.s`.

```sh
for address in 00204370 0015C100 0015BF60 0015C2A0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

</details>

### 📖 The smaller of two values sets a level from 1 to 14

A game routine scans 400 slots. For each eligible record, it derives a level from the smaller of two saved values. A pair of 64 and 256 gives level 6. Raising 256 alone makes no difference. Raising 64 to 65 gives level 7. A value of 0 or 1 on either side leaves the previous level intact.

Status: 📖 Checked in the European executable and with synthetic records. [What the level controls](mysteries.md#question-29) remains open. The field names and any effect on screen are unknown.

<details>
<summary>Two passes restore saved values and apply strict thresholds</summary>

The [initializer](../src/text_160390/func_001683A0.c) marks each slot with `0xC0DE0005` and clears its pointer. The [first pass](../src/text_160390/func_00168310.c), called at `0x00168054`, skips this marker and null pointers. It copies two unsigned 16-bit values from [record](../include/func_00168120.h) offsets `0x1C` and `0x1E` to `0x18` and `0x1A`, then clears the word at `0x38`.

The [second pass](../src/text_160390/func_00168040.c) skips the same marker. It reads offset `0x34` at `0x0016808C` without repeating the null check. Only a nonzero word triggers the [update](../src/text_160390/func_00168120.c) at `0x00168098`. The update requires both restored values to exceed 1. It compares the results of a [threshold function](../src/text_160390/func_00168200.c) and adds one to the lower result. The stores at `0x0016818C` and `0x0016819C` both write offset `0x34`.

For inputs of at least 2, the new level is the smallest positive integer n for which 2 raised to n covers the smaller input, capped at 14. The last threshold is strictly greater than 8,192. To repeat the arithmetic check, set the old level to 99, fix one input at 65,535 and sweep the other from 0 through 65,535. Swap the two inputs and repeat. All 131,072 calls agreed with the rule, including the two values that preserve 99 on each sweep.

For the full scan, stub unrelated calls and have the size query return zero. Give slot i the tag i modulo 16, saved values i and 400 minus i, and level 99. Leave slot 398 marked empty and set the level of slot 42 to zero. The scan restored both values in slot 42 and kept its level at zero. Slot 399 retained 99 because its second value was 1. Finally, [cleanup](../src/text_160390/func_00168490.c) with argument `0x10F` cleared every slot tagged 15. The mask at `0x00168498` keeps only the low byte. This test assumes every unmarked slot has a valid pointer.

After the European split, inspect the two passes in `build/fmatch/func_00168040/target.s`.

```sh
for address in 00168040 00168310 00168120 00168200 001683A0 00168490; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

</details>

### 📖 Four script commands split each bank into three and twenty slots

A script can reset twenty slots and leave the first three intact. Another command writes the same value into those first three without touching the other twenty. Both operations have a version that acts on a single bank and another that updates both banks even when their flags are off.

Status: 📖 Checked in the European executable and with synthetic inputs. We have yet to identify [what these slots control in play](mysteries.md#question-28).

<details>
<summary>How to trace the four commands and compare the bytes they change</summary>

The [script dispatcher](../src/text_240fa0/func_002432C0.c) takes the command from two words before its input pointer. Commands `0x2D1` and `0x2D6` evaluate one selector as an unsigned byte. Values above 15 fall back to entry zero. The [lookup table](../include/func_00160510.h) starts at `0x00367AC0` with a stride of `0x104` bytes on PS2. Its first field points to an object whose signed halfword at offset 2 selects the bank. A null pointer or a zero flag in the array at `0x0035F9F0` stops the write. These routines assume the bank ID is valid. The selector check does not enforce that assumption.

| Command | Call site | Relay | Destination |
| --- | --- | --- | --- |
| `0x2D1` | `0x002434A4` | [0015B350](../src/text_140240/func_0015B350.c) | [Write three slots in one bank](../src/text_160390/func_001605B0.c) |
| `0x2D2` | `0x002434BC` | [0015B340](../src/text_140240/func_0015B340.c) | [Write three slots in both banks](../src/text_160390/func_00160510.c) |
| `0x2D6` | `0x002433DC` | [0015B450](../src/text_140240/func_0015B450.c) | [Reset twenty slots in one bank](../src/text_160390/func_00160D30.c) |
| `0x2D7` | `0x002433EC` | [0015B440](../src/text_140240/func_0015B440.c) | [Reset twenty slots in both banks](../src/text_160390/func_00160C90.c) |

The two banks start at `0x00369280` and occupy `0x33C` bytes each. Each slot spans 36 bytes. The first pair of commands copies the word at `0x005AB800` to offset 4 of slots 0 through 2. The second pair starts at bank offset `0x6C`. In each remaining slot it clears five words at offsets `0, 4, 0xC, 0x14, 0x1C` and three individual bytes at `8, 0x10, 0x18`. Other bytes retain their values.

To repeat the 24 synthetic cases, fill both banks with byte `0x55` before each call and use `0x12345678` for the copied word. Map selectors 0 and 15 to objects with bank IDs 0 and 1 respectively. Leave selector 1 null. For each command, stub the evaluator to return 0, 15, 16, −1 and 1 with both flags set, then 15 with both flags cleared. Compare all 1,656 bytes after each call. The single-bank commands changed banks 0, 1, 0 and 0 in the first four cases and left both unchanged in the last two. The other commands never called the evaluator and changed both banks in all six cases.

After the European split, compare the nine functions and inspect the calls in `build/fmatch/func_002432C0/target.s`.

```sh
for address in 002432C0 0015B350 001605B0 0015B340 00160510 0015B450 00160D30 0015B440 00160C90; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

</details>

### 📖 A mesh can reuse its bounding box

A vertex far outside a triangle leaves its box unchanged if the triangle never references that vertex. The European game stores the smallest and largest coordinates it found. On later visits, one path can use those six numbers again without walking the triangle list.

Status: 📖 Checked in the European executable and with synthetic geometry. We have yet to see [when the game refreshes the box](mysteries.md#question-27) or whether that affects what appears on screen.

<details>
<summary>Two fields at offset 0x2C serve different purposes</summary>

[The lookup](../src/text_160390/func_0016CDE0.c) reads a pointer at mesh offset `0x2C`. [The initializer](../src/text_160390/func_0016CDF0.c) allocates a 96-byte record and stores its address there at `0x0016CF48`. Offset `0x2C` inside that [record](../include/func_0016CDF0.h) holds a flag. When the pointer at offset 4 of the object reached through `0x0035FB04` is nonzero, the call at `0x0016CE44` fills the box and the initializer sets the flag to 1. Otherwise it clears the flag and leaves both corners untouched.

[The bounds calculation](../src/text_160390/func_0016B220.c) starts from the first indexed vertex. Each triangle contributes three signed 16-bit indices. The stores at `0x0016B470` through `0x0016B488` write the minima and maxima to the two outputs. The initializer passes record offsets `0x14` and `0x20` for those outputs.

In `0x0018BE70`, the call at `0x0018BF68` looks up the record. A nonzero pointer skips initialization at `0x0018BF7C`. The branch at `0x0018BF8C` checks the flag. A nonzero flag skips the second bounds call at `0x0018BF9C`. Both paths pass the two corners to `0x00177F90` at `0x0018BFB0`. The caller does not repeat the vertex pointer check before the second bounds call. Whether that pointer can be absent there is unknown.

To repeat the synthetic test, use an allocator that fills memory with byte `0x55`. Set the mesh triangle count to 1 and indices to (0, 1, 2). Supply vertices (2, 8, −3), (−4, 2, 7), (6, −1, 0) and (100, 100, 100). Call only the initializer and lookup with the initializer's first argument ranging from 0 through 9. With the vertex pointer available, all ten records held (−4, −1, −3) and (6, 8, 7). With the outer vertex pointer cleared, all ten retained the fill bytes in both corners. The lookup returned the allocated record in all 20 cases. These tests assume valid indices, a nonempty triangle list and successful allocations.

After the European split, inspect the two branches in `build/fmatch/func_0018BE70/target.s`.

```sh
for address in 0016CDF0 0016CDE0 0016B220; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_0018BE70 || exit 1
```

</details>

### 📖 The text routine skips its character copier

The European PS2 game contains code to copy characters one at a time in 8 × 16 blocks. Its only direct caller always skips that copy. A second path can still request text drawing, so the skipped code alone cannot explain missing text on screen.

Status: 📖 Checked in the European executable and with synthetic inputs. [Which screens use the second path](mysteries.md#question-26) remains open.

<details>
<summary>Why a return value of zero skips the whole string</summary>

[The text routine](../src/text_160390/func_00164F50.c) tests the word at `0x0035F458`. When it is zero, the call at `0x00164FA0` passes two output addresses to [0x00170080](../src/text_160390/func_00170080.c). That function returns immediately. Its delay slot at `0x00170084` sets the return value to zero without writing either output. The branch at `0x00164FA8` therefore jumps to `0x00165048` before either output is read.

The skipped loop indexes a table at `0x003315A0` for bytes below 128 and stops at zero. It skips entries whose second halfword is −1. The call at `0x00165020` passes width 8 and height 16 to [the copier](../src/text_160390/func_001652C0.c). The loop advances X by 8 even for a skipped entry. With both `0x0035F458` and `0x0035FAAC` nonzero, the call at `0x00164F8C` instead forwards the string and coordinates to `0x00165070`. That routine has its own character loop and calls `0x0017C9B0` at `0x00165280`.

To repeat the dispatch check, replace `0x00165070` with a call counter and keep the original zero return at `0x00170080`. Pass bytes 65 and 0 at (10, 5). Of the flag pairs (0, 0), (0, 1), (1, 0) and (1, 1), only the last reached the counter. None reached the copier.

Test the copier directly with 96 consecutive 32-bit words starting at 1 and a zeroed destination of 264 words. Use byte strides 24 and 48, position (10, 5) and size 8 × 16. Each row `i` copies four words from index `6*i` to `65 + 12*i`. Changing X to 11 or width to 9 separately gave the same result because both values shift right by one. Height zero left the destination untouched.

After the European split, inspect the branches in `build/fmatch/func_00164F50/target.s` and the return in `build/fmatch/func_00170080/target.s`.

```sh
for address in 00164F50 00170080 001652C0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00165070 || exit 1
```

</details>

### 📖 Both startup images use the same rectangle

The [two startup images](#-two-images-alternate-at-startup) each contain 256 × 256 pixels. The game sends both to the same narrow strip, from 30 to 70 horizontally and about 87.8 to 90.9 vertically on a 0 to 100 scale. Changing the image ID leaves the six points in place.

Status: 📖 Read in the European PS2 executable. We checked the arguments to the drawing calls. The final pixel size and [the effect of the height setting](mysteries.md#question-25) remain unverified on screen.

<details>
<summary>Two triangles and a separate height calculation</summary>

[0x00172F80](../src/text_160390/func_00172F80.c) calls `0x00175010` at `0x001732F4` or `0x00173304`. After selecting an ID, the routine skips the drawing calls if the ID is negative. Otherwise it passes the ID to `0x00285E70` at `0x00175138`. Both paths pass 0, 100, 100, 0 to `0x00285148` at `0x001751D4`.

Between `0x00175220` and `0x00175328`, pair each call to `0x00285A00` with the next call to `0x002858E0`. Read the floats in `f12` and `f13` after the instruction in each call's delay slot. We decoded these arguments from both the original and rebuilt executables. The pattern fits texture coordinates followed by positions for two triangles, A B C and A C D.

| Corner | Texture coordinates | Position, rounded to one decimal |
| --- | --- | --- |
| A | 0, 0 | 30, 87.8 |
| B | 1, 0 | 70, 87.8 |
| C | 1, 1 | 70, 90.9 |
| D | 0, 1 | 30, 90.9 |

A separate setup step changes the vertical limit. Modes 0 and 3 call `0x001749B0`. If the file opens, that routine calls [0x0016BC10](../src/text_160390/func_0016BC10.c) at `0x00174A1C`. The branch at `0x0016BCF8` tests the byte at `0x007B8324` against 1. Only 1 takes the right shift at `0x0016BD0C` before subtracting one. The stores at `0x0016BD38` and `0x0016BD78` put the result in the low 11 bits at `0x007B0916`. The horizontal limit at `0x007B0912` uses the full width in either case.

To repeat the synthetic test, stub [0x0016BED0](../src/text_160390/func_0016BED0.c) and [0x00189390](../src/text_180510/func_00189390.c) with empty functions. Set the width at `0x007B0778` to 640 and the height at `0x007B077C` to 480. Call `func_0016BC10()` with the mode byte set to 0, 1 and 2. Expect vertical limits of 479, 239 and 479. With height 481 and modes 0, 1 and 255, expect 480, 239 and 480. All six cases gave a horizontal limit of 639. These are synthetic inputs. They do not establish which modes the game uses.

After the European split, compare the C routines and inspect the two assembly routines under `build/fmatch/func_001749B0/target.s` and `build/fmatch/func_00175010/target.s`.

```sh
for address in 0016BC10 0016BED0 00189390 00172F80; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_001749B0 || exit 1
.venv/bin/python -I tools/fmatch.py asm func_00175010 || exit 1
```

</details>

### 📖 A queue with room for 64 quads

One path turns four corners into two triangles. Once 64 quads have used the buffer, the next one gets no space, even if the current group is empty. Processing a group moves the count to a second counter. It takes a separate reset to free the slots.

Status: 📖 Read in the code. Six synthetic cases agreed in C and a partial interpreter of the European PS2 instructions. We have yet to identify [what uses these quads on screen](mysteries.md#question-23) or see a scene reach the limit. The limit applies to this buffer alone.

<details>
<summary>Four inputs, six vertices and two counters that share the limit</summary>

In European `SLES_507.73`, [0x0012F1D0](../src/text_1201b0/func_0012F1D0.c) calls [0x0016AF30](../src/text_160390/func_0016AF30.c) at `0x0012F2E8`. The latter passes four points spaced 12 bytes apart to [0x0016AF60](../src/text_160390/func_0016AF60.c). Each point has three coordinates. The writer copies A, B, C, A, C, D into six 16-byte rows. [0x0016B130](../src/text_160390/func_0016B130.c) initializes 384 rows and assigns matching texture coordinates to the two triangles.

At `0x0016AF80` the writer adds the current count at `0x0035FBA0` to the earlier count at `0x0035FBA4`. The unsigned comparison at `0x0016AF84` admits totals below 64. A successful call increments the current count, saves the fifth argument at `0x0035FBA8` and writes at `0x0036D490 + 96 × total`. On the path through `0x0016AEE8` to `0x0016AEFC`, the routine at `0x0016ABA0` clears the current count and transfers its old value into the earlier count. [0x0016C220](../src/text_160390/func_0016C220.c) clears both.

To repeat the boundary check, give [the input structure](../include/func_0016AF30.h) four consecutive XYZ triples containing the floats 1 through 12. Set `unk_10` to the address of a pointer to the integer 37. Before each call, zero the 64 slots, set the saved integer to 17 and set the counters as below. Give `D_0035FB04` a writable object of at least `0x1E4` bytes. Call `func_0016AF30(0, &input, 0)`.

| Current, earlier | Slot written | Current after | Saved integer |
| --- | --- | --- | --- |
| 0, 0 | 0 | 1 | 37 |
| 63, 0 | 63 | 64 | 37 |
| 2, 61 | 63 | 3 | 37 |
| 64, 0 | none | 64 | 17 |
| 1, 63 | none | 1 | 17 |
| 0, 64 | none | 0 | 17 |

The earlier count stays unchanged. Written rows start with 1, 4, 7, 1, 7 and 10. Even when full, the wrapper writes 1.0 at offset `0x1E0` of the object pointed to by `D_0035FB04` before the capacity check.

After the European split, compare the C functions and inspect the counter transfer in `build/fmatch/func_0016ABA0/target.s`.

```sh
for address in 0016AF30 0016AF60 0012F1D0 0016B130 0016C220; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_0016ABA0
```

</details>

### 📖 Same position, half a turn apart

Two routines can put an object in exactly the same place and leave different answers to "which way is forward?" In one test, both produced the position (−4, −3, −2). A later direction calculation gave (1, 2, 3) with one result and (−1, −2, 3) with the other. The difference came from four numbers already in the output buffer.

Status: 📖 Read in the code. Eight synthetic cases agreed in C and in a partial interpreter of the European PS2 instructions. We combined two routines for the test. The [actual caller](mysteries.md#question-22) copies only the matrix on the path we checked. We have no evidence of a visible turn in play.

<details>
<summary>Two inverse transforms, four rotation values and a test with a half turn</summary>

In European `SLES_507.73`, [0x00154200](../src/text_140240/func_00154200.c) and [0x00154B00](../src/text_140240/func_00154B00.c) use the [same inverse calculation](../include/func_00154200.h). The difference is in case 7 of the jump tables at `0x003480E0` and `0x00348110`. With separate input and output buffers, both routines divide each of the first three rows by the square of its scale, transpose the resulting 3 × 3 matrix and use it to transform the negated position. Both set the output type to 8.

The first routine enters case 7 at `0x00154690` and returns through `0x00154804` without writing output offsets `0x50` through `0x5F`. The second calls [0x00150C20](../src/text_140240/func_00150C20.c) at `0x00154F90` and [0x00157390](../src/text_140240/func_00157390.c) at `0x00154FA8` to extract a rotation quaternion. It saves those four floats at `0x00155134` through `0x00155144`. For type 8, [0x001553C0](../src/text_140240/func_001553C0.c) feeds those fields to [0x00157260](../src/text_140240/func_00157260.c) at `0x001556B4` to build the rotation used for a direction.

To repeat the test, clear 768 bytes at `0x600000`. Use output O = `0x600000` and input I = `0x600100`. Write the integer 7 at I. For each sign s in {1, −1}, write these rows of floats at I + `0x10`, `0x20`, `0x30`, `0x40` and `0x50`, respectively.

```text
(2s,  0, 0, 0)
( 0, 4s, 0, 0)
( 0,  0, 8, 0)
( 8, 12, 16, 1)
( 2,  4, 8, 1)
```

At O + `0x50`, write either I₀ = (0, 0, 0, 1), the identity rotation, or Z = (0, 0, 1, 0), a half turn around Z. Run each inverse separately with `a0 = O` and `a1 = I`, resetting memory for each trial. For every call set `sp = 0x700000` and `ra = 0` and stop at return. Read the position at O + `0x40`. Then write (1, 2, 3) at `0x600200` and run `0x001553C0` with `a0 = 0x600220`, `a1 = O` and `a2 = 0x600200`. Read the direction at `0x600220`.

| s | Initial rotation | Position from both | Direction after 0x00154200 | Direction after 0x00154B00 |
| --- | --- | --- | --- | --- |
| 1 | I₀ | (−4, −3, −2) | (1, 2, 3) | (1, 2, 3) |
| 1 | Z | (−4, −3, −2) | (−1, −2, 3) | (1, 2, 3) |
| −1 | I₀ | (4, 3, −2) | (1, 2, 3) | (−1, −2, 3) |
| −1 | Z | (4, 3, −2) | (−1, −2, 3) | (−1, −2, 3) |

After splitting the European executable, run the commands below. Inspect `build/fmatch/func_<address>/target.s` for each address.

```sh
for address in 00154200 00154B00 00150C20 00157390 001553C0 00157260 00146F80 001D62F0 001D6370; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_001D5600
```

The only direct call we found to `0x00154200` is at `0x001D56CC`. It writes to `0x70000100`. The next call at `0x001D56E0` goes to [0x001D62F0](../src/text_1c07d0/func_001D62F0.c), which calls [0x001D6370](../src/text_1c07d0/func_001D6370.c) four times to copy 64 bytes starting at `0x70000110`. The copy ends just before the quaternion at `0x70000150`. A separate [movement routine](../src/text_140240/func_00146F80.c) calls `0x00154B00` at `0x00146FD4` when bit `0x800` is set at object offset `0x0C`. The tests cover separate buffers and nonzero scales. They do not establish which types reach either call during play.

</details>

### 📖 A diagonal step can travel farther

With a limit of one unit on each axis, a straight step stopped after one unit. A diagonal step reached one unit along X and another along Y, about 1.41 units in total. Turning the axes also changed which direction allowed the longer step when the limits differed.

Status: 📖 Read in the code. Seven synthetic inputs gave the same positions in C and in a partial interpreter of the European PS2 instructions. We have no [gameplay trace](mysteries.md#question-21) identifying the objects that use this rule or showing a speed advantage for the player.

<details>
<summary>How to reproduce the axis limits and swap X and Y</summary>

In European `SLES_507.73`, [0x001472C0](../src/text_140240/func_001472C0.c) takes two positions A and B at object offsets `0xC0` and `0x120` through [0x00155EE0](../src/text_140240/func_00155EE0.c). At `0x00147388`, [0x001553C0](../src/text_140240/func_001553C0.c) transforms B − A using the incoming `a2`. Three calls to [0x00138800](../src/text_1201b0/func_00138800.c) return the object address plus `0x170`. The limits start another `0x24` bytes into that block.

The comparisons at `0x00147438`, `0x001474B4` and `0x00147530` use the absolute X, Y and Z components. For the nonnegative limits and scales below, each component keeps its sign and stops at its own limit times the scale in `f12`. The call at `0x00147590` applies the incoming `a1` transform. At `0x001475A0`, [0x00155DA0](../src/text_140240/func_00155DA0.c) adds the result to A and writes B.

For each row, clear 768 bytes at `a0 = 0x600000`. Set `sp = 0x700000`, `ra = 0`, `a1 = a0 + 0x240` and `a2 = a0 + 0x2A0`. Write the integer 2 at object offsets `0x0C`, `0x80` and `0xE0`. This leaves bit `0x800` clear and skips the call to `0x00154B00`. Write triples of floats A = (10, 20, 30), B and the limits at `0xC0`, `0x120` and `0x194` respectively.

Write the type as an integer at both `a1` and `a2`. Type 2 leaves the displacement unchanged. For type 5, write the three rows (0, 1, 0), (-1, 0, 0), (0, 0, 1) at offsets `0x10`, `0x20`, `0x30` from `a2`. At the same offsets from `a1`, use (0, -1, 0), (1, 0, 0), (0, 0, 1). Run from `0x001472C0` to return.

| B before | Limits | Scale in f12 | Type | B after |
| --- | --- | --- | --- | --- |
| (14, 20, 30) | (1, 1, 1) | 1 | 2 | (11, 20, 30) |
| (14, 24, 30) | (1, 1, 1) | 1 | 2 | (11, 21, 30) |
| (14, 24, 30) | (1, 2, 1) | 1 | 2 | (11, 22, 30) |
| (14, 24, 30) | (1, 2, 1) | 1 | 5 | (12, 21, 30) |
| (6, 24, 29.5) | (1, 2, 1) | 2 | 2 | (8, 24, 29.5) |
| (14, 24, 34) | (1, 2, 3) | 0 | 2 | (10, 20, 30) |
| (9, 18, 24) | (1, 2, 3) | 1 | 2 | (9, 18, 27) |

To compare the code and inspect the caller after splitting the European executable, run these commands and open `build/fmatch/func_<address>/target.s`.

```sh
for address in 001472C0 00155EE0 001553C0 00138800 00155DA0 0014ADD0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00139B70
```

At `0x0013A8A0` the caller tests bit `0x200` at object offset `0x08`. If set, it calls the limiter at `0x0013A8B8`. Both paths reach [0x0014ADD0](../src/text_140240/func_0014ADD0.c) at `0x0013A8C4` with the same object and `f20` as the divisor. The zero-scale test stops before that division.

</details>

### 📖 When a movement correction reverses a step

A correction that stops movement along one axis can also send the object back the way it came. In a test with a four-unit step along X, a correction vector of length one stopped the step. Doubling that vector sent the object four units backwards.

Status: 📖 Read in the code. Twelve synthetic cases agreed in C and in a local interpreter of the European PS2 instructions. We have no [in-game trace](mysteries.md#question-20) showing whether the game supplies vectors longer than one.

<details>
<summary>Two position updates, a flag and the inputs that reverse the step</summary>

In European `SLES_507.73`, [0x0013CB20](../src/text_1201b0/func_0013CB20.c) reads a vector N at offset `0x6C` from the pointer returned by [0x00138800](../src/text_1201b0/func_00138800.c). That pointer is the object address plus `0x170`, so N starts at `0x1DC`. A zero vector skips the correction entirely.

Let A and B be the positions at object offsets `0xC0` and `0x120`. [0x00155EE0](../src/text_140240/func_00155EE0.c) returns each transform's address plus `0x40`. With D = B − A, the dot product at `0x0013CC1C` uses N at its original length. The routine then normalizes N for the subtraction. For the nonzero inputs below, [0x00155DA0](../src/text_140240/func_00155DA0.c) writes B = A + D − (D · N) × (N / |N|) at the call at `0x0013CCF4`. This multiplies the component of D along N by 1 − |N|.

The call at `0x0013CD00` then runs [0x0014ADD0](../src/text_140240/func_0014ADD0.c). It reads the updated positions and writes (B − A) divided by the input in `f12` to `0x3C` through `0x44`. The three divisions at `0x0014AE40`, `0x0014AE4C` and `0x0014AE58` have no guard against a zero divisor. These tests use nonzero divisors.

For each run, set `a0 = 0x600000`, `sp = 0x700000` and `ra = 0`. Clear 576 bytes at `a0`. All offsets are relative to that address. Put the integer 2 at `0x0C`, `0x80` and `0xE0` to skip the extra check in `0x00138800` and select type 2 for both transforms. Write triples of floats A = (10, 20, 30), B = (14, 26, 28), (99, 99, 99) at `0x3C` and N = (n, 0, 0) at `0x1DC`. Run from `0x0013CB20` to return.

| n | Input in f12 | B after correction | Result at 0x3C |
| --- | --- | --- | --- |
| 0 | 2 | (14, 26, 28) | (99, 99, 99) |
| 0.5 | 2 | (12, 26, 28) | (1, 3, -1) |
| 1 | 2 | (10, 26, 28) | (0, 3, -1) |
| 2 | 2 | (6, 26, 28) | (-2, 3, -1) |
| -2 | 2 | (6, 26, 28) | (-2, 3, -1) |
| 2 | 4 | (6, 26, 28) | (-1, 1.5, -0.5) |

A separate routine, [0x0014A970](../src/text_140240/func_0014A970.c), reads the vector at `0x3C` and moves B along the line through A and B. It tests each absolute component of D against 0.001 at `0x0014AA20`, `0x0014AA68` and `0x0014AABC`. If all three are smaller, it sets B to A. Otherwise it takes the dot product of the normalized direction with the stored vector and multiplies by `f12` at `0x0014AB80`.

Repeat the setup with A = (0, 0, 0), B = (x, y, 0), the vector (v, 8, 0) at `0x3C` and `f12 = 2`. Start at `0x0014A970`. The diagonal in the fifth row exceeds 0.001 in length but passes all three component tests.

| x | y | v | B on return |
| --- | --- | --- | --- |
| 4 | 0 | 3 | (6, 0, 0) |
| 4 | 0 | -3 | (-6, 0, 0) |
| -4 | 0 | 3 | (6, 0, 0) |
| 4 | 0 | 0 | (0, 0, 0) |
| 1/1024 | 1/1024 | 3 | (0, 0, 0) |
| 1/512 | 0 | 3 | (6, 0, 0) |

After `make split`, expect six matches and seven files at `build/fmatch/func_<address>/target.s`.

```sh
for address in 0013CB20 0014ADD0 0014A970 00138800 00155EE0 00155DA0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00139B70
```

The caller at `0x00139B70` calls `0x0014A970` at `0x0013A9B8`. Later, bit `0x20` at object offset `0x08` gates the call to `0x0013CB20` at `0x0013AD34`. Both sites pass `f21` in `f12`. We checked the caller separately. The two tables describe independent tests and do not establish which objects take these paths.

</details>

### 📖 Same direction, different tilt

An object can face the same way at two distances and still have a different tilt. In a test of the orientation routine, moving the two points apart from 0.125 to 0.25 units kept the Y axis fixed but turned the other two axes by 90 degrees.

Status: 📖 Read in the code. Five synthetic inputs gave the same axes in C and in a local interpreter of the European PS2 instructions. We have no [in-game observation](mysteries.md#question-19) of a visible turn.

<details>
<summary>The distance test, the fallback axis and five inputs to try</summary>

In European `SLES_507.73`, [0x0014BE80](../src/text_140240/func_0014BE80.c) subtracts the point at `a3` from the one at `a2`. It saves a copy before normalizing the difference for Y. It skips normalization if all three absolute components are below 0.001.

The call to [0x00138EF0](../src/text_1201b0/func_00138EF0.c) at `0x0014C054` uses that original copy. For a unit input axis Z it removes the component along Z. At `0x0014C08C` the routine compares the remaining length in `f0` with 0.2. A strictly smaller value triggers a call at `0x0014C0A0` to [0x0014FDE0](../src/text_140240/func_0014FDE0.c), which supplies a replacement Z from the object's transform in these tests.

The routine computes X as Y cross Z. If X is zero, it calls the same helper at `0x0014C140` and retries once. It normalizes X, computes Z as X cross Y and normalizes Z. Zero vectors stay zero.

To reproduce, start at `0x0014BE80` with `sp = 0x700000`, `ra = a0 = 0` and `a1 = 0x600000`. Clear 512 bytes at `a1` before each run. All offsets below are relative to that address.

1. Store the pointer `0x600040` at offset `0x24`. Write the integer transform type at `0x40`. Write floats 1, -1 and 1 at `0x50`, `0x68` and `0x74` respectively. This gives type 5 a Z axis of (0, 1, 0). Type 2 supplies (0, 0, 1).
2. Point `a2`, `a3`, `t0`, `t1` and `t2` at offsets `0xC0`, `0xD0`, `0xE0`, `0xF0` and `0x100`. Write (d, 0, 0) at `a2` and the input Z at `t2` as triples of floats.
3. Save the output addresses before running to return. Read X, Y and Z there. Y was (1, 0, 0) except in the fourth test, where all three outputs were zero.

| d | Type | Input Z | Length tested | Output X | Output Z | Helper calls |
| --- | --- | --- | --- | --- | --- | --- |
| 0.125 | 5 | (0, 0, 1) | 0.125 | (0, 0, 1) | (0, 1, 0) | 1 |
| 0.25 | 5 | (0, 0, 1) | 0.25 | (0, -1, 0) | (0, 0, 1) | 0 |
| 0.5 | 5 | (1, 0, 0) | 0 | (0, 0, 1) | (0, 1, 0) | 1 |
| 0 | 5 | (0, 0, 1) | 0 | (0, 0, 0) | (0, 0, 0) | 2 |
| 0.125 | 2 | (0, 0, 1) | 0.125 | (0, -1, 0) | (0, 0, 1) | 1 |

The third test shows why a long displacement can still trigger the fallback. The last shows why taking that branch need not change the result. These inputs avoid rounding close to the threshold.

After `make split`, expect four matches and four files at `build/fmatch/func_<address>/target.s`.

```sh
for address in 0014BE80 00138EF0 0014FDE0 001FD930; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

[0x001FD930](../src/text_1e0c50/func_001FD930.c) calls the routine at `0x001FDA18` and passes the axes to [0x0014F6B0](../src/text_140240/func_0014F6B0.c) at `0x001FDA40` and `0x001FDA68`. We checked this caller separately. The five tests began inside the orientation routine.

</details>

### 📖 Which height starts the arc

One movement routine takes an object's height from one transform and writes the result to another. Even a step of zero can change the destination height. In our test it went from 99 to 10. A flag can leave the destination untouched.

Status: 📖 Read in the code. Nine synthetic cases agreed in C and in a local interpreter of the European PS2 instructions. We have no [in-game trace](mysteries.md#question-18) identifying the object or the move.

<details>
<summary>The two heights, the formula and a test with the write disabled</summary>

In European `SLES_507.73`, [0x00148590](../src/text_140240/func_00148590.c) calls [0x00155EE0](../src/text_140240/func_00155EE0.c) twice. Each call returns a pointer to a position. The routine saves the first pointer at `0x001485D8` and ignores the second result. The load at `0x00148600` reads Z from the first position, at object offset `0xC8`. The [setter](../src/text_140240/func_00155E20.c) writes to the second transform at object offset `0x128` in the return delay slot at `0x00155E38`.

Let `t` be the input in `f12`, `k` the float at object offset `0x10` and `v` the float at `0x44`. The arithmetic at `0x001485F4` through `0x0014860C` gives `Z_out = Z_in + (v - k * t) * t`. With positive `k` this traces a downward-opening parabola as the input varies. The test samples the formula independently at each point. It does not simulate consecutive frames.

Start at `0x00148590` with `a0 = 0x600000`, `sp = 0x700000` and `ra = 0`. Clear 0x140 bytes at the object address. Set the words at `0x80` and `0xE0` to type 2. Write floats 2 at `0x10`, 6 at `0x44`, 10 at `0xC8` and (4, 5, 99) at `0x120`. Run to return for each input and read the three floats at `0x120`. X and Y stayed at 4 and 5.

| Input t | 0 | 1 | 1.5 | 3 | 4 |
| --- | --- | --- | --- | --- | --- |
| Destination Z | 10 | 14 | 14.5 | 10 | 2 |

Repeat the input 1 with destination Z set to -7. The result is still 14. With the original 99 and bit `0x8000` set in the word at `0x0C`, the branch at `0x001485C4` skips the write and leaves 99. Finally, start with destination type 1 and Z set to 0. With the bit clear the setter changes the type to 2 and writes 14. With the bit set both fields stay unchanged.

After `make split`, expect three matches. Inspect the four files at `build/fmatch/func_<address>/target.s`.

```sh
for address in 00148590 00155EE0 00155E20; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00139B70
```

The caller at `0x00139B70` computes a quotient in `f20` at `0x00139D28`. The calls at `0x0013A6B0` and `0x0013A7B4` both pass that register in `f12`. We checked these instructions separately. The tests started inside the callee and do not establish which inputs occur in play or their units.

</details>

### 📖 When the Y axis points straight up

One routine tries to keep an object upright. If its local Y axis points straight up or down, the routine loses both horizontal axes. In a synthetic test the object kept its position, but the resulting matrix would map every point at the same local height to a single point. We have no evidence that a player sees this in a level.

Status: 📖 Read in the code. Checked with three synthetic inputs on the European PS2 instructions. [Open question](mysteries.md#question-17)

<details>
<summary>How to reproduce the two zero rows</summary>

The [caller](../src/text_140240/func_00149170.c) at `0x001491F0` passes three transforms to [0x001488E0](../src/text_140240/func_001488E0.c). The routine rebuilds two bases only when bit `0x1000` at object offset 8 is clear and the [position check](#-swapping-two-positions-can-change-the-answer) returns zero. The test starts just inside that branch and follows the first basis.

After `make split`, expect five matches. Inspect the corresponding files at `build/fmatch/func_<address>/target.s`.

```sh
for address in 00149170 001488E0 00150060 00155EE0 00152040; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

In European `SLES_507.73`, start at `0x001489D4` with `sp = 0x700000` and `a0 = s0 = 0x600000`. At that address put a zeroed 96-byte [transform](../include/func_00156310.h) with type 5 in the first word. Write four floats per row. Set X at offset `0x10` to (1, 0, 0, 0), position at `0x40` to (5, 6, 7, 1) and the four values at `0x50` to 1. Use the rows below for Y and Z, with a fourth component of 0. Stop at `0x00148B40` before scaling.

| Y at 0x20 | Z at 0x30 | Resulting X | Resulting Y | Divisions executed |
| --- | --- | --- | --- | --- |
| (0, 0, 1) | (0, -1, 0) | (0, 0, 0) | (0, 0, 0) | 0 |
| (0, 0, -1) | (0, 1, 0) | (0, 0, 0) | (0, 0, 0) | 0 |
| (0, 1, 0) | (0, 0, 1) | (1, 0, 0) | (0, 1, 0) | 2 |

After [extracting the rows](../src/text_140240/func_00150060.c), the store at `0x001489EC` clears the vertical component of Y. If that leaves a zero vector, the branch at `0x00148A20` skips division by its length. The routine sets Z to (0, 0, 1) and takes the cross product of Y and Z to get X. A zero Y gives a zero X, so the branch at `0x00148AE4` skips the second division too. The control executes both divisions at `0x00148A30` and `0x00148AF8`.

The call at `0x00148B38` [writes the rows](../src/text_140240/func_00152040.c) with the [existing position](../src/text_140240/func_00155EE0.c). In all three runs Z ended at (0, 0, 1) and the position stayed (5, 6, 7). The local interpreter covered only the instructions and exact values used here. It did not follow the second transform or the renderer.

</details>

### 📖 A position check reads its scratch space

When the engine checks whether an object moved, a previous call's stack data could affect the answer. This can happen when the check converts a type 8 transform. The conversion reads rotation data from its output buffer before the check has put anything there. We have no evidence that a level sends this type through the check or that a player sees a difference.

**Verification.** The read occurs in the European PS2 executable. A small interpreter followed the retail instructions with type 8 on each side in turn and stopped before the first unwritten word. It supplied no value for that word and predicted no comparison result. [Which objects reach this path?](mysteries.md#question-15)

<details><summary>Trace the source and destination of the first load</summary>

In European `SLES_507.73`, [0x0014F600](../src/text_140240/func_0014F600.c) reserves 0x100 bytes on the stack. Its register saves occupy the first 0x38 bytes. [0x00155FF0](../src/text_140240/func_00155FF0.c) selects types 3, 4, 6, 7 and 8 for conversion. The calls at `0x0014F630` and `0x0014F650` pass the original transform in `a1` and a temporary in `a0`.

[0x00156310](../src/text_140240/func_00156310.c) reads the type from `a1` at `0x00156320` and copies `a0` to `s1` at `0x0015632C`. The table entry at `0x003482B0` sends type 8 to `0x001564B4`. Its first instruction loads `f12` from `s1 + 0x50`. Three more loads take the next three words from the same buffer for [0x00157260](../src/text_140240/func_00157260.c).

To reproduce the address check, start at `0x0014F600` with `sp = 0x700000` and initialized transforms at `a0 = 0x600000` and `a1 = 0x600100`. Set their first words to the types below. Track stack writes from entry, including branch delay slots. At `0x001564B4`, compare the effective address with those writes.

| Input types | Destination | First read | Written since entry? |
| --- | --- | --- | --- |
| 8 and 2 | 0x6FFF40 | 0x6FFF90 | No |
| 2 and 8 | 0x6FFFA0 | 0x6FFFF0 | No |

For a control, call `0x00156310` directly with both arguments pointing at the same initialized type 8 transform at `0x600000`. Put the floats (0, 0, 0, 1) at offset 0x50. The first read now comes from `0x600050`. All four floats reach `f12` through `f15` at `0x00157260`.

Compare the four routines with the disc and inspect the loads in their generated `build/fmatch/func_<address>/target.s` files.

```sh
for address in 0014F600 00155FF0 00156310 00157260; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
    .venv/bin/python -I tools/fmatch.py asm "func_$address" || exit 1
done
```

</details>

### 📖 Filtering a movement by axis

One movement calculation can keep the X component of a step and drop its Y component. The engine first turns the displacement into another frame of reference, adjusts each component separately and turns the result again. The two turns determine which direction the adjustment affects.

**Verification.** The European PS2 code matches the retail bytes. A local C test exercised the two turns and the adjustment with synthetic inputs. [Which objects use this in a level?](mysteries.md#question-12)

<details><summary>Follow a step of (3, 4, 0) through four calls</summary>

In [0x00146F80](../src/text_140240/func_00146F80.c), take the path with bit `0x800` clear at offset `0x0C`. [0x00155EE0](../src/text_140240/func_00155EE0.c) finds the positions of two transforms at object offsets `0x80` and `0xE0`. Subtracting the first position from the second gives the displacement. For this example, use (10, 20, 0) and (13, 24, 0).

| European call site | Operation | Result |
| --- | --- | --- |
| `0x0014703C` | [0x001553C0](../src/text_140240/func_001553C0.c) turns the displacement a quarter turn around Z. | (-4, 3, 0) |
| `0x00147048` | [0x0014ABD0](../src/text_140240/func_0014ABD0.c) multiplies the components by (0, 1, 1) from object offsets `0x48`, `0x4C` and `0x50`. | (0, 3, 0) |
| `0x00147058` | The second call to 0x001553C0 turns back. | (3, 0, 0) |
| `0x00147068` | [0x00155DA0](../src/text_140240/func_00155DA0.c) adds the displacement to the first position and writes the second. | (13, 20, 0) |

To repeat the arithmetic, use a type 6 transform as the third argument of 0x00146F80. Set its first three XYZ rows to (0, 2, 0), (-2, 0, 0) and (0, 0, 2), with stored scales (2, 2, 2). [0x00156310](../src/text_140240/func_00156310.c) divides each row by its stored scale. For the second argument use type 5 with rows (0, -1, 0), (1, 0, 0) and (0, 0, 1). Both calls operate in place. The helper copies the input before writing X, so Y still uses the original X. Neither call adds a translation.

The local test checked the first three results. The last row follows from the addition in the code. The example assumes nonzero scales and opposite rotations. It does not establish a world up axis, a specific character or the values used in a level.

After `make split` with the European release, each comparison should print `MATCH`. Check the four call sites in `build/fmatch/func_00146F80/target.s`.

```sh
for address in 00146F80 0014ABD0 001553C0 00155DA0 00155EE0 00156310; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_00146F80
```

</details>

### 📖 What counts as a change of position

Two transforms can describe the same position and still count as different in one engine check. The comparison looks at the transform type first. Depending on that type, it can also pick up a change in size or orientation.

**Verification.** The comparison and its caller match the European executable. A local C test varied one field at a time. The effect of the result on gameplay remains unknown.

<details><summary>Check which values the comparison reads</summary>

At `0x0014BB00`, [0x0014BAF0](../src/text_140240/func_0014BAF0.c) passes transforms from offsets `0xE0` and `0x80` of the same object to [0x00151CC0](../src/text_140240/func_00151CC0.c). The caller inverts the result, so a return of 1 from the caller means a difference. Distinct types always compare unequal. For matching types the helper uses these rules.

| Type | Values that must match |
| --- | --- |
| 1 | No further checks |
| 2 | XYZ position at offsets `0x40` through `0x48` |
| 3, 4 | XYZ scales at `0x50` through `0x58`, then XYZ position |
| 5 through 8 | All 16 matrix floats at `0x10` through `0x4C` |

The other type values return 0 from the helper. It uses floating-point equality without a tolerance. For each type from 1 through 8, start with two identical zero-filled transforms with that type set. Add 1 to just one of the 20 floats at offsets `0x10` through `0x5C` in the second copy, check the result, then restore the field. The local test covered all 160 changes with finite synthetic values. Some combinations are deliberately inconsistent with a real transform. They isolate which fields the code reads.

After splitting the European executable, check both matches and the inversion at `0x0014BB0C` and `0x0014BB10` in `build/fmatch/func_0014BAF0/target.s`.

```sh
for address in 0014BAF0 00151CC0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_0014BAF0
```

</details>

### 📖 Swapping two positions can change the answer

Imagine two objects at (3, 4, 9) and (3, 4, 3), both twice their usual size. One engine check calls their positions equal in that order and different in reverse. It even rejects the first position when compared with itself. The last test uses X from the first position where we would expect Z.

**Verification.** The comparison matches the European PS2 executable byte for byte. A local C test and a small interpreter for the retail instructions on these paths agreed on six synthetic examples. [Does this affect anything visible in play?](mysteries.md#question-13)

<details><summary>Trace the X coordinate and reproduce the six comparisons</summary>

Use A = (3, 4, 9) and B = (3, 4, 3). The table gives the return value of [0x0014F600](../src/text_140240/func_0014F600.c) in European `SLES_507.73`. A return of 1 means equal.

| Starting transforms | A, B | B, A | A, A |
| --- | --- | --- | --- |
| Both type 3, scale 2 | 1 | 0 | 0 |
| Both type 2, no scaling | 0 | 0 | 1 |

At `0x0014F61C` and `0x0014F63C`, [0x00155FF0](../src/text_140240/func_00155FF0.c) checks for types 3, 4, 6, 7 or 8. For each hit, [0x00156310](../src/text_140240/func_00156310.c) makes a temporary transform. Type 3 becomes type 2 and keeps its position. If either input required a copy, the caller selects [the tolerance check](../src/text_140240/func_001515B0.c) at `0x0014F674` with `0.0001f`. Otherwise it selects [the exact check](../src/text_140240/func_00151CC0.c) at `0x0014F684`.

For type 2 the tolerance check requires all three absolute differences to fall strictly below the threshold. In order, it compares X with X, Y with Y and **X with Z**. At `0x001516DC`, `f3` takes the first X from offset `0x40`. It still holds X at `0x0015177C`, where the code subtracts the other position's Z, loaded at `0x00151770`. That makes the last difference 0 for A, B and 6 for B, A or A, A. The exact check compares corresponding coordinates. The tolerance check for types 5 through 8 also pairs corresponding matrix entries.

To reproduce the table, prepare two 96-byte [transforms](../include/func_00156310.h) cleared to zero. Set the type at offset 0. Put the scale (2 for type 3, 1 for type 2) at offsets `0x10`, `0x24`, `0x38`, `0x50`, `0x54` and `0x58`. Write (X, Y, Z, 1) at `0x40` and 1 at `0x5C`. Pass their addresses in `a0` and `a1` to `0x0014F600` with a valid stack and read `v0` on return. The local interpreter covered only the instructions and finite values needed here. It did not run a level.

After splitting the European executable, expect six matches. Inspect the [caller](../src/text_140240/func_001488E0.c) in `build/fmatch/func_001488E0/target.s`.

```sh
for address in 0014F600 001515B0 00151CC0 00155FF0 00156310 001488E0; do
    .venv/bin/python -I tools/fmatch.py diff "func_$address" src/*/"func_$address.c" || exit 1
done
.venv/bin/python -I tools/fmatch.py asm func_001488E0
```

With bit `0x1000` clear at object offset 8, the call at `0x001489C4` feeds the branch at `0x001489CC`. A nonzero result skips the call to [0x00150060](../src/text_140240/func_00150060.c) at `0x001489DC`. The branch lands at `0x00148CB0`, past both calls to [0x00152040](../src/text_140240/func_00152040.c) at `0x00148B38` and `0x00148C9C`.

We started the interpreter at `0x001489AC` with the two addresses in `s4` and `s3` and the object in `s5`. With the word at `s5 + 8` set to zero, each 1 in the table reached `0x00148CB0` and each 0 reached `0x001489DC`. With the word set to `0x1000`, all six pairs bypassed the comparison at `0x001489BC`. We stopped at those destinations. We have not observed which transform pairs reach this branch in a level.

</details>

## Compiler and build

### 🔧 Three compiler builds in one executable

The matching sources mostly use full optimisation, and some compile without it. Some matches require older builds of the same compiler.

Status: 🔧 Measured on the build.

<details><summary>Technical details</summary>

Most of the reconstructed code matches with CodeWarrior PS2 3.0.3 (July 2002). At `0x2BC5F0`, only 3.0.3 matches the inlined float-to-integer conversion (`trunc.w.s`). Some optimised functions match only the November 2001 build (3.0), which fills branch delay slots that 3.0.3 leaves empty.

Unoptimised code stores every argument to the stack on entry and reads it back. Some of these functions match only the January 2002 build (3.0.1), which moves register arguments twice. The mix suggests each object file was rebuilt only when its source changed, leaving older compiler output in unchanged objects. [Calibration function](../src/text_2a1120/func_002BC5F0.c) · [Compiler profiles](../config/mwcc_profiles.txt)

</details>

### 🔧 Short loops are padded

The PS2 processor has a bug involving very short loops. The compiler adds instructions to avoid it. Older and newer compiler builds pad those loops to different lengths.

Status: 🔧 Measured on the build and counted in the retail code.

<details><summary>Technical details</summary>

The R5900 erratum affects loops of six instructions or fewer. GNU `as` works around it with `-mfix-r5900`. CodeWarrior adds `nop`s before the closing branch. Versions 3.0 and 3.0.1 pad a short loop to eight instructions, measured from the first instruction through the delay slot. Version 3.0.3 pads it to seven.

A scan of the retail assembly looked for backward branches in seven- or eight-instruction loops with a `nop` just before the branch and another in the delay slot. It found 121 eight-instruction candidates and 37 seven-instruction candidates. An earlier tally listed 124 padded loops (88 at eight instructions and 36 at seven). The filter used for that tally is undocumented. [Compiler profiles](../config/mwcc_profiles.txt)

</details>

### 🔧 Unoptimised code was still built for speed

The speed setting still mattered when optimisation was off. It made the compiler align code inside loops.

Status: 🔧 Measured on the build and counted in the retail code.

<details><summary>Technical details</summary>

With the "optimise for speed" switch (`,p`), CodeWarrior inserts a single `nop` at a label inside a loop statement when the label falls at an address that is 4 modulo 8. This aligns the next instruction to eight bytes. The same switch aligns loop labels in optimised code.

The retail scan classified a function as likely unoptimised if it stored an argument register to the stack in its first 14 instructions. Between `0x129B40` and `0x319F00`, 2,087 functions met that test and their branch targets included 1,084 label `nop`s at addresses 4 modulo 8. An earlier tally recorded one of the first 443 unoptimised matches as built without the speed switch. [Compiler profiles](../config/mwcc_profiles.txt)

</details>

### 🔧 Some C++ objects were built without exception support

Parts of the sound engine were compiled with C++ exceptions switched off. The executable also shows that at least one class hierarchy uses virtual inheritance.

Status: 🔧 Measured on the build for exception settings. 📖 Read in the code for virtual inheritance.

<details><summary>Technical details</summary>

Most C++ functions keep a virtual call as a call (`jalr`) followed by a return, which is what CodeWarrior emits with exception handling on. A few use a tail jump (`jr`) for the same call. These compile byte for byte only with `-Cpp_exceptions off`, so the executable mixes C++ objects with and without exception tables. One example is `func_002EC950` at `0x2EC950`. [Matched function](../src/text_2e1730/func_002EC950.cpp) · [Compiler profiles](../config/mwcc_profiles.txt)

The executable also contains virtual-base thunks. These load an offset from the object, adjust `this` and jump, showing that at least one class hierarchy uses virtual inheritance.

</details>

## Debug text

### 🧩 Debug messages name the functions that print them

Some debug messages survived into the PS2 release with the names programmers gave the functions that print them.

Status: 📖 Read in the code. 🧩 Known in part. The Cutting Room Floor already flagged development text in the PS2 release. [Community findings](community-knowledge.md#builds-and-versions)

<details><summary>Technical details</summary>

The PS2 symbol list records 12 functions named from their own debug messages. The names also occur in the GameCube symbol table. One PS2 message starts with `fn_vSetUnusedTextures`, the function at `0x16FF60` on PS2 and `0x8011D970` on GameCube. [Matched function](../src/text_160390/fn_vSetUnusedTextures.c) · [European symbol list](../config/eu/symbol_addrs.txt)

Finding the other development text flagged by The Cutting Room Floor remains [an open question](mysteries.md#question-2).

</details>
