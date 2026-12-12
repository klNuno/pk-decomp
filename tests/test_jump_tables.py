"""Run with python -m unittest discover -s tests. The compiler test skips without the local kit."""
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
import cc
import fmatch
import link


class JumpTables(unittest.TestCase):
    def test_compiler_alignment(self):
        with tempfile.TemporaryDirectory() as tmp:
            src, obj = Path(tmp, "u.c"), Path(tmp, "u.o")
            cmd = cc.compile_cmd(str(src), str(obj), "opt_300")
            if not all(Path(tool).is_file() for tool in cmd[:2]):
                self.skipTest("local compiler unavailable")
            lines = ["int f(int x, int y, const int *p) { int value = 0;"]
            for i, var in enumerate(("x", "y"), 1):
                lines.append(f"switch ({var}) {{")
                lines.extend(f"case {k}: value += p[{i * k}]; break;" for k in range(5 + i))
                lines.append("}")
            src.write_text("\n".join(lines + ["return value; }\n"]))
            subprocess.run(cmd, check=True)
            raw = [(sh[5], sh[8]) for _, name, sh in cc.Elf(obj.read_bytes()).sections() if name == ".rodata"]
            self.assertEqual(len(raw), 2)
            self.assertEqual(cc.prepare(obj), 0)
            tables = link.c_functions([obj])["f"][2]
            self.assertEqual(tables, [(raw[0][0], 4), raw[1]])

    def test_single_table(self):
        self.assertEqual(link.table_span("f", [(12, 4)], [(4, 16)]), (4, 12, 16))

    def test_duplicate_names_keep_input_order(self):
        headers = [(0, ".rodata.f", [0] * 5 + [12, 0, 0, 4]),
                   (1, ".rodata.f", [0] * 5 + [8, 0, 0, 16])]
        sections = link.table_sections(headers)["f"]
        self.assertEqual(sections, [(12, 4), (8, 16)])
        self.assertEqual(link.table_span("f", sections, [(8, 24), (32, 12)]), (8, 32, 36))

    def test_multiple_alignment_gaps(self):
        sections = [(8, 4), (12, 16), (4, 8)]
        blocks = [(4, 12), (16, 16), (32, 4)]
        self.assertEqual(link.table_span("f", sections, blocks), (4, 32, 32))

    def test_overflow_before_last_table(self):
        with self.assertRaisesRegex(ValueError, "exceeds"):
            link.table_span("f", [(20, 4), (4, 16)], [(16, 16), (32, 16)])

    def test_overflow_after_alignment(self):
        with self.assertRaisesRegex(ValueError, "exceeds"):
            link.table_span("f", [(12, 4), (8, 16)], [(8, 24), (32, 4)])

    def test_misaligned_second_table(self):
        with self.assertRaisesRegex(ValueError, "address"):
            link.table_span("f", [(12, 4), (8, 4)], [(8, 24), (32, 8)])

    def test_missing_table(self):
        with self.assertRaisesRegex(ValueError, "count"):
            link.table_span("f", [(12, 4)], [(8, 12), (20, 8)])

    def test_noncontiguous_tables(self):
        with self.assertRaisesRegex(ValueError, "contiguous"):
            link.table_span("f", [(12, 4), (8, 16)], [(8, 12), (32, 8)])

    def test_compare_every_byte(self):
        data = bytes(range(12)) + bytes(12) + bytes(range(8))
        span = (8, len(data), len(data) + 4)
        with patch.object(fmatch, "retail", return_value=data + bytes(4)):
            self.assertTrue(fmatch.tables_match(data, span))
            self.assertFalse(fmatch.tables_match(data[:-1], span))
            self.assertFalse(fmatch.tables_match(data + bytes(4), span))
            for offset in (0, 12, 24, 31):
                changed = bytearray(data)
                changed[offset] ^= 1
                self.assertFalse(fmatch.tables_match(changed, span))
        with patch.object(fmatch, "retail", return_value=data + bytes([1, 0, 0, 0])):
            self.assertFalse(fmatch.tables_match(data, span))
