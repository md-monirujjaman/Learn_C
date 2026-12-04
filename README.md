# Learn C

A collection of beginner-friendly C lessons and practice programs. The examples follow the course [The Ultimate C Programming Course](https://www.youtube.com/watch?v=aZb0iu4uGwA) and progress from a first program through variables, operators, decisions, and loops.

## Contents

- [Repository structure](#repository-structure)
- [Prerequisites](#prerequisites)
- [Compile and run a program](#compile-and-run-a-program)
- [Suggested study routine](#suggested-study-routine)
- [Additional resources](#additional-resources)

## Repository structure

- `chapter-0/` - first C program.
- `chapter-1/` - variables, naming rules, data types, `sizeof`, comments, `scanf`, and escape sequences.
- `CHAPTER-2/` - variables, arithmetic operators, type conversion, associativity, and type casting.
- `chapter-3/` - conditionals, logical operators, the conditional operator, `switch`, and a quiz.
- `chapter-4/` - `for`, `while`, and `do-while` loops, including examples of `break`, `continue`, and nested loops.
- `CHAPTER 1-PRACTICE SET/` - five numbered practice programs.
- `CHAPTER 2-PRACTICE SET/` - five numbered practice programs.
- `CHAPTER 3-PRACTICE SET/` - six numbered practice programs.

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

Replace the source path and output filename with the program you want to try. Compile one `.c` file at a time: lesson and practice files are separate programs, and many define their own `main` function. Programs that use `scanf` wait for you to enter input in the terminal.

## Suggested study routine

1. Start with `chapter-0/01_first.c`, then follow the lesson folders in order.
2. Read a program, compile it, and run it from PowerShell.
3. Change an input or expression and observe how the output changes.
4. Try each practice problem yourself, then use its source file to compare and learn.
5. Keep experiments in separate files so the original examples remain unchanged.

## Additional resources

- [Course handbooks and notes](https://www.codewithharry.com/notes)
- [C programming cheatsheet](https://www.codewithharry.com/blogpost/c-cheatsheet/)
- [Course video](https://www.youtube.com/watch?v=aZb0iu4uGwA)
