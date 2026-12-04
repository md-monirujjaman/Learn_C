# Learn C

A collection of beginner-friendly C lessons and practice programs. The examples follow the course [The Ultimate C Programming Course](https://www.youtube.com/watch?v=aZb0iu4uGwA) and progress from a first program through variables, operators, decisions, and loops.

## Contents

- [Repository structure](#repository-structure)
- [Prerequisites](#prerequisites)
- [Compile and run a program](#compile-and-run-a-program)
- [Suggested study routine](#suggested-study-routine)
- [Additional resources](#additional-resources)

## Repository structure

| Folder | Topics | Suggested starting file |
| --- | --- | --- |
| `chapter-0/` | First C program | [chapter-0/01_first.c](chapter-0/01_first.c) |
| `chapter-1/` | Variables, data types, `sizeof`, comments, `scanf`, and escape sequences | [chapter-1/01_variables.c](chapter-1/01_variables.c) |
| `CHAPTER-2/` | Variables, arithmetic, type conversion, associativity, and type casting | [CHAPTER-2/01_variable.c](CHAPTER-2/01_variable.c) |
| `chapter-3/` | Conditions, logical operators, the conditional operator, `switch`, and a quiz | [chapter-3/01_conditionals.c](chapter-3/01_conditionals.c) |
| `chapter-4/` | `for`, `while`, and `do-while` loops, plus `break`, `continue`, and nested loops | [chapter-4/01_loop.c](chapter-4/01_loop.c) |
| `CHAPTER 1-PRACTICE SET/` | Five numbered practice programs | [01_problem1.c](CHAPTER%201-PRACTICE%20SET/01_problem1.c) |
| `CHAPTER 2-PRACTICE SET/` | Five numbered practice programs | [01_problem.c](CHAPTER%202-PRACTICE%20SET/01_problem.c) |
| `CHAPTER 3-PRACTICE SET/` | Six numbered practice programs | [01_problem.c](CHAPTER%203-PRACTICE%20SET/01_problem.c) |

Folder names and capitalization are kept as they appear in the repository. Some filenames also retain their original spelling; use the paths shown in the repository rather than renaming them in commands.

## Prerequisites

Install GCC and make sure `gcc` is available in your PowerShell `PATH`. Check that it is set up by opening PowerShell in the repository folder and running:

```powershell
gcc --version
```

If PowerShell reports that `gcc` is not recognized, install a GCC toolchain for your system or add its `bin` directory to `PATH`, then open a new PowerShell window.

## Compile and run a program

Run commands from the repository root. For example, compile and run the first program:

```powershell
gcc ".\chapter-0\01_first.c" -o ".\first.exe"
.\first.exe
```

To compile a practice program, quote its path because the folder name contains spaces:

```powershell
gcc ".\CHAPTER 1-PRACTICE SET\01_problem1.c" -o ".\problem1.exe"
.\problem1.exe
```

For example, build the loop lesson with a different output name:

```powershell
gcc ".\chapter-4\01_loop.c" -o ".\loops.exe"
.\loops.exe
```

Choose an output name that makes it clear which source file it came from. If you reuse an existing output filename, GCC replaces that executable.

Replace the source path and output filename with the program you want to try. Compile one `.c` file at a time: lesson and practice files are separate programs, and many define their own `main` function. Programs that use `scanf` wait for you to enter input in the terminal.

To ask GCC for additional warnings while compiling, add `-Wall` and `-Wextra`:

```powershell
gcc -std=c11 -Wall -Wextra ".\chapter-0\01_first.c" -o ".\first.exe"
```

### Troubleshooting

| What you see | What to check |
| --- | --- |
| `gcc` is not recognized | Confirm GCC is installed and its `bin` folder is on `PATH`; open a new PowerShell window afterward. |
| The source file cannot be found | Run the command from the repository root and copy the folder and filename exactly, including capitalization. Quote paths that contain spaces. |
| The executable is not recognized | In PowerShell, run it with the current-directory prefix, for example `.\first.exe`. |

Each source file is a standalone example rather than a part of one combined application. Choose the lesson or exercise you want to run, compile that file, and then launch its output executable.

### Entering input

The `chapter-1/06_scanf.c` example reads an integer from the terminal. Compile and run it, then type a number and press Enter:

```powershell
gcc ".\chapter-1\06_scanf.c" -o ".\scanf-example.exe"
.\scanf-example.exe
```

## Suggested study routine

1. Start with `chapter-0/01_first.c`, then follow the lesson folders in order.
2. Read a program, compile it, and run it from PowerShell.
3. Change an input or expression and observe how the output changes.
4. Try each practice problem yourself, then use its source file to compare and learn.
5. Keep experiments in separate files so the original examples remain unchanged.

## Working through the practice sets

Choose the practice folder that matches the chapter you have studied. Work through its numbered files one at a time; before compiling a file, try writing your own solution in a separate source file. Then compare your approach with the example and test it with different inputs.

## Additional resources

- [Course handbooks and notes](https://www.codewithharry.com/notes)
- [C programming cheatsheet](https://www.codewithharry.com/blogpost/c-cheatsheet/)
- [Course video](https://www.youtube.com/watch?v=aZb0iu4uGwA)
