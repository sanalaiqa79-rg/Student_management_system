# Software Evolution Notes

## Original version (Version 1)
The initial program supported two basic operations:
1. Add a student record.
2. Display all student records.

These were the original features of the student program.

## Evolved version (Final Version)
The program was extended with:
- Search student by ID
- Update student information
- Delete student record
- Duplicate student ID checking
- Marks validation (0 to 100)
- Input validation for integer menu choices and IDs

## Regression testing of previous features
The original Add Student and Display All Students features were tested again after adding the new features.

| Check | Action | Expected result |
|---|---|---|
| Old feature 1 | Add a student | Student is added successfully |
| Old feature 2 | Display all students | The newly added student appears in the list |

Both original features remain available in the final menu and should continue to work.
