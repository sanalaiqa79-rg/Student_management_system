# Student Management System

## Project overview
A simple menu-driven Student Management System written in C++. It stores student records while the program is running.

## Features
- Add a student with ID, name, department, and marks
- Display all student records
- Search for a student by ID
- Update a student's information
- Delete a student record
- Validate duplicate IDs and marks (0 to 100)

## Requirements
- A C++ compiler such as g++ (MinGW on Windows)
- Visual Studio Code or another C++ editor (optional)

## How to compile and run
Open a terminal in this project folder.

**Windows (MinGW):**
```bash
g++ main.cpp -o student_management
.\student_management.exe
```

**Linux/macOS:**
```bash
g++ main.cpp -o student_management
./student_management
```

## How to use
Run the program and enter a menu number from 1 to 6. Follow the prompts to add, view, search, update, or delete student records. Select 6 to exit.

## Note
This beginner version stores records in memory only. Records are cleared when the program closes; file/database storage is not included in this assignment version.
