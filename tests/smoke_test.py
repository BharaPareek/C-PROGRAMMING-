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
    (
        "05-One-Dimensional-Arrays/48-array-statistics.c",
        "4\n1 2 3 4\n",
        "Sum=10 Average=2.50 Min=1 Max=4",
        0,
    ),
    (
        "05-One-Dimensional-Arrays/54-rotate-array-by-k.c",
        "5\n1 2 3 4 5\n2 0\n",
        "3 4 5 1 2",
        0,
    ),
    (
        "05-One-Dimensional-Arrays/56-bubble-selection-insertion-sort.c",
        "5\n4 1 3 2 5\n",
        "Bubble: 1 2 3 4 5",
        0,
    ),
    (
        "06-Two-Dimensional-Arrays/63-matrix-input-and-display.c",
        "2 2\n1 2 3 4\n",
        "1 2 \n3 4",
        0,
    ),
    (
        "06-Two-Dimensional-Arrays/66-matrix-multiplication.c",
        "2 2 2 2\n1 2 3 4\n5 6 7 8\n",
        "19 22 \n43 50",
        0,
    ),
    (
        "06-Two-Dimensional-Arrays/72-rotate-matrix-90-degrees.c",
        "2\n1 2 3 4\n",
        "3 1 \n4 2",
        0,
    ),
    (
        "06-Two-Dimensional-Arrays/73-spiral-matrix-traversal.c",
        "3 3\n1 2 3 4 5 6 7 8 9\n",
        "1 2 3 6 9 8 7 4 5",
        0,
    ),
    (
        "06-Two-Dimensional-Arrays/74-saddle-point-of-matrix.c",
        "2 2\n1 2 3 4\n",
        "Saddle point 3 at row 1, column 0",
        0,
    ),
    (
        "08-Pointers-and-Dynamic-Memory/89-pointer-arithmetic-on-array.c",
        "3\n10 20 30\n",
        "10 20 30",
        0,
    ),
    (
        "09-Structures-Unions-Enums/104-sort-structures-by-marks.c",
        "2\n1 Alice 80\n2 Bob 90\n",
        "2 Bob",
        0,
    ),
    (
        "10-Bitwise-Manipulation/110-get-set-clear-toggle-a-bit.c",
        "-1 3 1\n",
        "",
        1,
    ),
    (
        "10-Bitwise-Manipulation/111-count-set-bits.c",
        "-1\n",
        "",
        1,
    ),
    (
        "10-Bitwise-Manipulation/112-check-power-of-two-bitwise.c",
        "-2\n",
        "",
        1,
    ),
    (
        "01-Basics-and-Conditionals/01-swap-two-numbers.c",
        "12 -7\n",
        "Using arithmetic: a = -7, b = 12",
        0,
    ),
    (
        "04-Functions-and-Recursion/36-number-checks-using-functions.c",
        "9474\n",
        "Armstrong: Yes",
        0,
    ),
    (
        "04-Functions-and-Recursion/43-gcd-using-recursion.c",
        "-12 18\n",
        "Invalid input",
        1,
    ),
    (
        "05-One-Dimensional-Arrays/55-linear-and-binary-search.c",
        "3\n3 1 2\n2\n",
        "requires the array to be sorted",
        1,
    ),
    (
        "06-Two-Dimensional-Arrays/74-saddle-point-of-matrix.c",
        "2 2\n1 1 2 0\n",
        "Saddle point 1 at row 0, column 1",
        0,
    ),
    (
        "07-Strings/75-string-length-without-strlen.c",
        "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n",
        "Input line is too long",
        1,
    ),
    (
        "01-Basics-and-Conditionals/06-quadratic-roots.c",
        "1 -3 2\\n",
        "Roots: 1.000000 and 2.000000",
        0,
    ),
    (
        "01-Basics-and-Conditionals/07-triangle-validation-and-type.c",
        "0.0000000001 0.00000000011 0.00000000012\\n60 60 60\\n",
        "Valid scalene triangle.",
        0,
    ),
    (
        "07-Strings/77-concatenate-two-strings.c",
        "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa\\nbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbbb\\n",
        "Concatenated string is too long",
        1,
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
