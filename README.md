# CppFundamental

A growing collection of C++ practice programs, university lab tasks, algorithms, and SFML starter projects written while learning programming fundamentals and game development.

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![SFML](https://img.shields.io/badge/SFML-8CC445?style=for-the-badge&logo=sfml&logoColor=white)
![CMake](https://img.shields.io/badge/CMake-064F8C?style=for-the-badge&logo=cmake&logoColor=white)
![VS Code](https://img.shields.io/badge/VS%20Code-007ACC?style=for-the-badge&logo=visualstudiocode&logoColor=white)

## Overview & Topics Covered

- **Core Fundamentals** (`C++Fundamentals/`): Conditions (`if`/`else`, `switch`), loops (`for`, `while`, `do-while`, nested), functions (overloading, inline, recursion, call by value/reference), arrays (1D & 2D), and pointers.
- **File Handling** (`C++Fundamentals/Files-IO/`): Reading and writing text files with `fstream` using both constructor and `open()` member-function methods.
- **Algorithms** (`C++Fundamentals/Searching algorithms/`, `Sorting Algorithms/`): Linear search, binary search, bubble sort, and selection sort.
- **Utilities & Practice** (`C++Fundamentals/RandomNumGen/`, `Problems/`, `ProgramingFundamentals/`, `Programming Fundamentals Lab/`): Random number generation, assignments, and coursework exercises.
- **Graphics Starters** (`SFML/`, `SFML_FirstProject/`): First experiments with SFML windows and rendering.

## Repository Structure

```text
CppFundamental/
├── C++Fundamentals/
│   ├── Arrays/
│   ├── Conditions/
│   ├── Files-IO/
│   ├── Functions/
│   ├── Loops/
│   ├── Pointers/
│   ├── RandomNumGen/
│   ├── Searching algorithms/
│   └── Sorting Algorithms/
├── Problems/
├── ProgramingFundamentals/
├── Programming Fundamentals Lab/
├── SFML/
├── SFML_FirstProject/
├── main.cpp
├── run.sh
└── README.md
```

## Quick Setup & Run

You need a C++ compiler such as `g++` (e.g., MSYS2 UCRT64 on Windows, GCC/Clang on Linux/macOS).

```bash
# Compile and run any standalone file
g++ path/to/file.cpp -o app
./app          # On Windows: .\app.exe
```

You can also run the root entry point using the included shell script:

```bash
bash run.sh
```

## Notes

- Files are organized as standalone exercises, so some experiments are intentionally rough or iterative.
- Several file-I/O exercises create sample `.txt` files in the working directory when executed.