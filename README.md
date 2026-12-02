# Learn C

This repository contains C programming examples and practice problems collected while working through a beginner-friendly course. The source files are grouped by topic so you can follow the material from basic syntax to conditional logic and loops.

The examples accompany [The Ultimate C Programming Course](https://www.youtube.com/watch?v=aZb0iu4uGwA). Use the code as a learning aid: read each example, compile it, and try changing it yourself.

## Repository map

The lesson files and exercises are kept in these folders:

- `chapter-0/` - first C program
- `chapter-1/` - introductory language concepts
- `CHAPTER-2/` - variables, operators, and type conversion
- `chapter-3/` - conditional statements
- `chapter-4/` - loop-related lesson files
- `CHAPTER 1-PRACTICE SET/`, `CHAPTER 2-PRACTICE SET/`, and `CHAPTER 3-PRACTICE SET/` - chapter exercises

Folder capitalization and naming follow the existing repository structure.

## Getting started: first programs and basics

Start with `chapter-0/01_first.c`, then work through `chapter-1/` for variables, naming rules, data types, `sizeof`, comments, `scanf`, and escape sequences. The Chapter 1 practice set has five numbered exercises to reinforce these basics.

## Variables and operators

The `CHAPTER-2/` examples continue with variables, arithmetic operators, type conversion, associativity, and type casting. The `CHAPTER 2-PRACTICE SET/` folder contains five exercises for applying these ideas.

## Conditional statements

In `chapter-3/`, examples cover `if`/`else`, non-zero conditions, logical operators, `else if`, the conditional operator, and `switch`. Try the quiz and then solve the six numbered exercises in `CHAPTER 3-PRACTICE SET/`.

## Loop lessons

The `chapter-4/` folder begins the loop section. Open `chapter-4/01_loop.c` and use it as a starting point for experimenting with repetition in C.

## Practice sets

The practice folders contain standalone C source files with numbered names. Work through each set after its matching lesson folder; try solving a problem before opening or running its source file.

## Compile and run an example

With GCC installed and available in PowerShell, compile one source file at a time from the repository root:

```powershell
gcc .\chapter-0\01_first.c -o .\first.exe
.\first.exe
```

Replace the source path and output name to run a different example. Each lesson is a separate program, so compile only the file you want to try.

## Suggested study routine

1. Read the lesson source and identify the C statements being introduced.
2. Compile and run it, then change an input or expression and observe the result.
3. Attempt the matching practice problems without copying a solution.
4. Keep each experiment in a separate file so the original lesson remains unchanged.

## Additional resources

- [Course handbooks and notes](https://www.codewithharry.com/notes)
- [C programming cheatsheet](https://www.codewithharry.com/blogpost/c-cheatsheet/)
- [Course video](https://www.youtube.com/watch?v=aZb0iu4uGwA)
