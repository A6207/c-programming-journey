# C Programming Journey

A hands-on record of my progress as I learn C programming, from the first program to practical console projects. This repository keeps lessons, practice work, and project notes organized so that each step is easy to follow and review.

## Learning roadmap

| Stage | Topic | Status |
| --- | --- | --- |
| Day 01 | Introduction to C | Completed locally; original programs to be added |
| Day 02 | Variables and data types | Planned |
| Day 03 | Input and output | Planned |
| Day 04 | Operators and expressions | Planned |
| Day 05 | Conditions (if, else, switch) | Planned |
| Day 06 | Loops (for, while, do-while) | Planned |
| Day 07 | Arrays | Planned |
| Day 08 | Strings | Planned |
| Day 09 | Functions | Planned |
| Day 10 | Pointers | Planned |
| Later | Structures, file handling, dynamic memory, and projects | Planned |

## Repository structure

- Day-01-Introduction/ — first steps with C and the original Day 1 programs
- Day-02-Variables/ — variables, data types, and simple exercises
- Day-03-Input-Output/ — reading input and displaying output
- Practice-Programs/ — focused exercises grouped by topic
- Projects/ — small, complete programs that combine concepts

Each program will have a descriptive filename and a short note when extra context is useful. Compiled output belongs in build/ and is excluded from version control along with Windows .exe files.

## Current progress

Day 1 is complete in my local VS Code workspace. The four original source files have not been added yet; they will be placed in Day-01-Introduction/ when available. No sample or placeholder program files are included.

## Build and run

The examples below use GCC. Use the C compiler configured on your system.

On Windows PowerShell:

~~~powershell
New-Item -ItemType Directory -Force build | Out-Null
gcc source.c -o build/program.exe
.\build\program.exe
~~~

On Linux or macOS:

~~~sh
mkdir -p build
gcc source.c -o build/program
./build/program
~~~

## Goals

- Build a clear foundation in C syntax and problem-solving.
- Practise each topic with small, understandable programs.
- Grow the practice work into useful console projects.
- Keep the repository tidy, readable, and easy to revisit.
