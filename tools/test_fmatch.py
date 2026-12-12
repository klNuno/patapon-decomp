# SPDX-License-Identifier: MIT
"""Regression checks for fmatch. Run after make split with the project toolchain."""
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import fmatch


class MatchTests(unittest.TestCase):
    def diff(self, name, path):
        return subprocess.run([sys.executable, "-I", "tools/fmatch.py", "diff", name, path],
                              cwd=ROOT, capture_output=True, text=True)

    def test_two_tables(self):
        result = self.diff("func_088D4730", "src/f/func_088D4730.cpp")
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        self.assertIn("jump tables 0x089e0d40 0x30", result.stdout)

    def test_second_table_relocations(self):
        result = self.diff("func_088D4730", "src/f/func_088D4730.cpp")
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        obj = ROOT / "build/fmatch/func_088D4730/cand.o"
        headers = fmatch.run([ROOT / "tools/bin/mipsel-linux-gnu-readelf", "-SW", obj], check=True)
        offsets = re.findall(r"\.rel\.rodata\s+REL\s+\w+\s+(\w+)", headers.stdout)
        self.assertEqual(len(offsets), 2)
        start = int(offsets[1], 16)
        with tempfile.TemporaryDirectory(dir=ROOT / "build") as directory:
            path = Path(directory) / "bad.o"
            for error in ("duplicate", "wrong type"):
                data = bytearray(obj.read_bytes())
                if error == "duplicate":
                    data[start:start + 4] = data[start + 8:start + 12]
                else:
                    data[start + 4] = 3  # R_MIPS_REL32
                path.write_bytes(data)
                with self.assertRaisesRegex(ValueError, "R_MIPS_32"):
                    fmatch.jump_table_sizes(path)

    def test_executable_exception_section(self):
        result = self.diff("func_088D4730", "src/f/func_088D4730.cpp")
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        obj = ROOT / "build/fmatch/func_088D4730/cand.o"
        with tempfile.TemporaryDirectory(dir=ROOT / "build") as directory:
            path = Path(directory) / "extra.o"
            fmatch.run([ROOT / "tools/bin/mipsel-linux-gnu-objcopy", "--set-section-flags",
                        ".exception=code,alloc,load,readonly,contents", obj, path], check=True)
            with self.assertRaisesRegex(ValueError, "executable"):
                fmatch.jump_table_sizes(path)

    def test_second_table_bytes(self):
        # The first inlined switch produces the second table in address order.
        name = "func_088D4730"
        source = (ROOT / "src/f" / (name + ".cpp")).read_text()
        start = source.index("static inline f32 func_088D4730_00")
        end = source.index("static inline f32 func_088D4730_01")
        other = source[start:end].replace("func_088D4730_00", "other")
        other = re.sub(r"case ([12]):", lambda m: f"case {3 - int(m[1])}:", other)
        with tempfile.TemporaryDirectory(dir=ROOT / "build") as directory:
            path = Path(directory) / "other.cpp"
            path.write_text(source[:end] + other + source[end:].replace("func_088D4730_00", "other", 1))
            result = self.diff(name, path)
            self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
            self.assertIn("code matches but its jump tables differ", result.stdout)

    def test_known_function_is_still_extra_code(self):
        name = "func_08804000"
        source = (ROOT / "src/f" / (name + ".c")).read_text()
        other = "void func_0880406C(void) {}\n"
        with tempfile.TemporaryDirectory(dir=ROOT / "build") as directory:
            path = Path(directory) / "extra.c"
            for unit in (source + other, other + source):
                path.write_text(unit)
                result = self.diff(name, path)
                self.assertEqual(result.returncode, 1, result.stdout + result.stderr)
                self.assertIn("other code", result.stdout)


if __name__ == "__main__":
    unittest.main()
