# CppFundamental

A structured collection of C++ practice programs, university lab coursework, classic algorithms, console mini-games, and SFML 2.6 graphics starter projects.

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![SFML](https://img.shields.io/badge/SFML-2.6.2-8CC445?style=for-the-badge&logo=sfml&logoColor=white)
![VS Code](https://img.shields.io/badge/VS%20Code-007ACC?style=for-the-badge&logo=visualstudiocode&logoColor=white)
![GCC](https://img.shields.io/badge/Compiler-g%2B%2B-A8B9CC?style=for-the-badge&logo=gnu&logoColor=black)

## Features & Topics Covered

- **Core C++ Fundamentals (`C++Fundamentals/`)**: Conditions (`if`/`else`, `switch`), loops (`for`, `while`, `do-while`, nested), functions (overloading, inline, recursion, pass by value/reference), 1D/2D arrays, pointers, structures, vectors, and random number generation.
- **File I/O (`C++Fundamentals/Files-IO/`)**: Reading and writing text files with `fstream` using both constructor and `open()` member-function approaches.
- **Searching & Sorting Algorithms**: Linear search, binary search, bubble sort, and selection sort implementations.
- **Console Mini-Games (`ProgramingFundamentals/`)**: Turn-based console combat projects (`DungeonBattle/` and `GameBattle/`) with file-backed records.
- **Coursework & Problem Solving**: `Programming Fundamentals Lab/` (Labs 1–14 & Lab Exam), `Problems/` (past papers & practice problems), and assignments.
- **2D Graphics with SFML (`SFML_FirstProject/`, `SFML/`)**: First SFML 2.6.2 window, event loop, and primitive shape rendering starter project (matching the root `main.cpp` entry point).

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
│   ├── Sorting Algorithms/
│   ├── Structures/
│   └── Vectors/
├── ProgramingFundamentals/
│   ├── Assingment2/
│   ├── DungeonBattle/         # Console dungeon battle mini-game
│   └── GameBattle/            # Console game battle mini-game
├── Programming Fundamentals Lab/
│   ├── Lab 1/ ... Lab 14/
│   └── Lab Exam/
├── Problems/                  # Practice problems & past papers
├── SFML/SFML-2.6.2/           # Bundled SFML 2.6.2 headers & libraries
├── SFML_FirstProject/         # Visual Studio SFML starter project
├── main.cpp                   # SFML window & shape rendering entry point
├── run.sh                     # Helper script to compile & run latest .cpp file
├── .gitignore
└── README.md
```

## Local Setup & Run

### Prerequisites

- A C++ compiler such as `g++` (GCC / MinGW-w64 / MSYS2) or MSVC (Visual Studio)
- **SFML 2.6.2** (already bundled under `SFML/SFML-2.6.2/` for Windows/VS)

### Compile & Run a Standalone Exercise

```bash
git clone https://github.com/mohassanmaliq/CppFundamental.git
cd CppFundamental

# Compile and run any standalone .cpp file
g++ "C++Fundamentals/Searching algorithms/binarySearch.cpp" -o app
./app          # On Windows PowerShell: .\app.exe
```

### Run the Most Recently Edited File

```bash
bash run.sh
```

### Compile & Run the SFML Starter (`main.cpp`)

On Linux/macOS (with system SFML 2.6 installed):

```bash
g++ main.cpp -o sfml_app -lsfml-graphics -lsfml-window -lsfml-system
./sfml_app
```

On Windows, open `SFML_FirstProject/SFML_FirstProject.sln` in Visual Studio and press **F5**.

## Screenshots / Demo GIFs

> _Screenshots and gameplay GIFs coming soon._

| SFML Starter Window | DungeonBattle Console |
| :---: | :---: |
| _Coming soon_ | _Coming soon_ |

## Notes

- Compiled student binaries previously tracked in Git have been removed and added to `.gitignore`.
- Files are organized as standalone exercises, so several folders reflect iterative coursework and learning milestones.
