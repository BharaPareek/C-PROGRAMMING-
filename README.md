# C Programming: Concepts & Problem Solving

A collection of **120 standalone C programs** covering core language concepts, problem-solving patterns, memory management, algorithms, and file handling. The repository is organized by topic so that concepts can be explored progressively.

## Repository overview

| # | Topic | Programs |
|---:|---|---:|
| 01 | [Basics & Conditionals](01-Basics-and-Conditionals/) | 01–10 |
| 02 | [Loops & Number Theory](02-Loops-and-Number-Theory/) | 11–25 |
| 03 | [Patterns](03-Patterns/) | 26–35 |
| 04 | [Functions & Recursion](04-Functions-and-Recursion/) | 36–47 |
| 05 | [One-Dimensional Arrays](05-One-Dimensional-Arrays/) | 48–62 |
| 06 | [Two-Dimensional Arrays](06-Two-Dimensional-Arrays/) | 63–74 |
| 07 | [Strings](07-Strings/) | 75–86 |
| 08 | [Pointers & Dynamic Memory](08-Pointers-and-Dynamic-Memory/) | 87–98 |
| 09 | [Structures, Unions & Enums](09-Structures-Unions-Enums/) | 99–108 |
| 10 | [Bitwise Manipulation](10-Bitwise-Manipulation/) | 109–114 |
| 11 | [File Handling & Preprocessor](11-File-Handling-and-Preprocessor/) | 115–120 |

## Getting started

You need a C compiler such as GCC.

### Compile and run a program

Open a terminal in the directory containing the source file:

```bash
gcc 01-swap-two-numbers.c -o program
./program
```

For a program that uses functions from the math library (such as `pow()`), link the math library:

```bash
gcc filename.c -o program -lm
./program
```

On Windows, run the generated executable with:

```powershell
.\program.exe
```

## Code style

The source files follow a consistent C formatting style:

- Four-space indentation.
- Consistent brace placement and spacing around operators.
- Blank lines separating logical sections.
- Descriptive names where practical.
- Comments focused on explaining non-obvious logic.

The repository includes a `.clang-format` configuration so the same style can be applied consistently with **clang-format**.

## Learning notes

- Every `.c` file is designed to be compiled and run independently.
- Programs that require input read it at runtime.
- Some exercises use simplified or illustrative assumptions; check the comments in the relevant source file.
- These examples are intended for learning and practice. Review input constraints and edge cases before reusing a solution in another project.

## Suggested learning path

Start with fundamentals and conditionals, then move through loops, functions, arrays, strings, pointers, user-defined data types, bitwise operations, and file handling.

---

**Language:** C  
**Programs:** 120  
**Organization:** 11 topic-based directories
