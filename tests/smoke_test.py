#!/usr/bin/env python3
"""Regression tests for selected C programs and important edge cases."""

from pathlib import Path
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
CASES = [
    (
        "02-Loops-and-Number-Theory/14-reverse-integer.c",
        "-120\n",
        "Reversed number: -21",
        0,
    ),
    (
        "02-Loops-and-Number-Theory/15-number-palindrome.c",
        "12321\n",
        "Palindrome",
        0,
    ),
    (
        "02-Loops-and-Number-Theory/16-armstrong-number.c",
        "153\n",
        "Armstrong number",
        0,
    ),
    (
        "02-Loops-and-Number-Theory/16-armstrong-number.c",
        "-153\n",
        "",
        1,
    ),
    (
        "02-Loops-and-Number-Theory/19-fibonacci-series.c",
        "94\n",
        "12200160415121876738",
        0,
    ),
    (
        "02-Loops-and-Number-Theory/20-gcd-and-lcm.c",
        "12 18\n",
        "GCD = 6\nLCM = 36",
        0,
    ),
    (
        "04-Functions-and-Recursion/37-binary-decimal-conversion.c",
        "4294967295\n11111111111111111111111111111111\n",
        "Decimal: 4294967295",
        0,
    ),
    (
        "04-Functions-and-Recursion/37-binary-decimal-conversion.c",
        "-1\n",
        "",
        1,
    ),
    (
        "04-Functions-and-Recursion/47-josephus-problem.c",
        "7 3\n",
        "Safe position (1-based) = 4",
        0,
    ),
    (
        "10-Bitwise-Manipulation/110-get-set-clear-toggle-a-bit.c",
        "0 3 1\n",
        "Updated value = 8",
        0,
    ),
]


def main():
    with tempfile.TemporaryDirectory(prefix="c-program-tests-") as build_dir:
        for index, (relative_path, input_text, expected, expected_code) in enumerate(CASES):
            source = ROOT / relative_path
            executable = Path(build_dir) / f"case_{index}"
            subprocess.run(
                [
                    "gcc",
                    "-std=c11",
                    "-Wall",
                    "-Wextra",
                    "-Wpedantic",
                    str(source),
                    "-lm",
                    "-o",
                    str(executable),
                ],
                check=True,
                capture_output=True,
                text=True,
            )
            result = subprocess.run(
                [str(executable)],
                input=input_text,
                capture_output=True,
                text=True,
                timeout=5,
            )
            combined_output = result.stdout + result.stderr
            assert result.returncode == expected_code, (
                f"{relative_path}: expected exit {expected_code}, "
                f"got {result.returncode}\n{combined_output}"
            )
            assert expected in combined_output, (
                f"{relative_path}: expected output {expected!r}\n"
                f"actual output:\n{combined_output}"
            )
            print(f"PASS: {relative_path} [{input_text.strip()!r}]")

    print(f"All {len(CASES)} regression tests passed.")


if __name__ == "__main__":
    main()
