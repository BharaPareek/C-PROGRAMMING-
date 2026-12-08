# Contributing

Thank you for helping improve this C programming collection.

## Before changing a program

- Read the full source file and understand the existing approach.
- Keep each exercise self-contained with its own `main()`.
- Preserve the learning objective of the exercise.
- Prefer clear, standard C over clever shortcuts.
- Do not silently change the problem's expected behavior or input format.

## Code style

- Use four spaces for indentation.
- Use descriptive variable and function names.
- Keep lines reasonably short and separate logical sections with blank lines.
- Add comments for important assumptions, constraints, or non-obvious logic.
- Include the headers required by the functions and types used.

Apply the repository formatting rules with:

```bash
clang-format -i path/to/program.c
```

## Correctness and safety

- Check the return value of input functions such as `scanf()` and `fgets()`.
- Validate values before using them as array indexes, loop bounds, or allocation sizes.
- Avoid signed integer overflow.
- Check dynamic-memory allocation results and release allocated memory.
- Check file operations for errors.
- State important constraints in prompts or comments.
- Consider boundary cases such as zero, one, negative values where permitted, and the largest supported input.

## Compile and test

Compile each source file independently. For example:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic \
    path/to/program.c -o program
```

Run the executable with representative normal, boundary, and invalid inputs. If the program uses `math.h`, add `-lm` at the end of the compile command.

## File organization

- Keep the existing topic folders.
- Use the existing sequential numbering scheme.
- Use lowercase, hyphen-separated filenames, for example `121-new-example.c`.
- Update the complete program index in `README.md` whenever a program is added, renamed, or removed.
- Avoid adding generated executables, temporary files, or editor-specific files.

## Pull request checklist

- [ ] The program solves the stated exercise.
- [ ] Input and edge cases have been considered.
- [ ] The file compiles with the documented compiler flags.
- [ ] No unrelated files or generated binaries are included.
- [ ] The README index is updated when needed.
