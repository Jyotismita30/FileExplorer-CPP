# File Explorer Application (C++)

## Objective
A simple console-based File Explorer application built using C++ for Linux OS.  
It allows users to perform basic file operations such as listing, creating, and deleting files and directories.

## Features
- List files and folders (`ls`)
- Navigate directories (`cd`)
- Create files (`create <file>`)
- Delete files or folders (`del <item>`)
- Create new directories (`mkdir <dir>`)
- Exit program (`exit`)

## Technologies Used
- Language: C++ (C++17)
- Library: std::filesystem
- Platform: Linux (Ubuntu 22.04 LTS)

## How to Run
```bash
g++ -std=c++17 src/main.cpp -o file_explorer
./file_explorer
