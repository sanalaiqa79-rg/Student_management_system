# Code Review Report

The code was reviewed for readability, correctness, and input handling.

## Improvement 1: Prevent duplicate student IDs
**Issue:** Two students could accidentally be entered with the same ID, making searching and updating confusing.

**Improvement:** Added `findStudentIndex()` and used it in `addStudent()` to check whether an ID already exists before inserting a record.

## Improvement 2: Validate user input
**Issue:** Invalid menu input or marks outside the allowed range could cause incorrect program behavior or invalid student data.

**Improvement:** Added input checking in `readInt()` and validation to ensure marks are between 0 and 100.

## Additional improvement: Separate tasks into functions
The program uses separate functions for adding, displaying, searching, updating, and deleting records. This makes the code easier to read, test, and maintain.

## Review conclusion
These changes improve data accuracy, usability, and maintainability while keeping the program suitable for a beginner-level C++ lab assignment.
