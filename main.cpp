#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

/**
 * @brief Stores the information of one student.
 */
struct Student {
    int id;
    string name;
    string department;
    float marks;
};

/**
 * @brief Reads an integer safely from the user.
 * @param message Prompt displayed to the user.
 * @return A valid integer entered by the user.
 */
int readInt(const string& message) {
    int value;
    while (true) {
        cout << message;
        if (cin >> value) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        cout << "Invalid input. Please enter a whole number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

/**
 * @brief Reads a line of text from the user.
 * @param message Prompt displayed to the user.
 * @return The text entered by the user.
 */
string readText(const string& message) {
    string value;
    cout << message;
    getline(cin, value);
    return value;
}

/**
 * @brief Finds a student by ID.
 * @param students List of students.
 * @param id ID to search for.
 * @return Index of the student, or -1 if not found.
 */
int findStudentIndex(const vector<Student>& students, int id) {
    for (int i = 0; i < static_cast<int>(students.size()); i++) {
        if (students[i].id == id) {
            return i;
        }
    }
    return -1;
}

/**
 * @brief Adds a new student after checking that the ID is unique.
 * @param students List where the new student will be stored.
 */
void addStudent(vector<Student>& students) {
    Student student;
    student.id = readInt("Enter student ID: ");

    if (findStudentIndex(students, student.id) != -1) {
        cout << "A student with this ID already exists.\n";
        return;
    }

    student.name = readText("Enter student name: ");
    student.department = readText("Enter department: ");

    do {
        cout << "Enter marks (0-100): ";
        if (cin >> student.marks && student.marks >= 0 && student.marks <= 100) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }
        cout << "Invalid marks. Enter a value from 0 to 100.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    } while (true);

    students.push_back(student);
    cout << "Student added successfully.\n";
}

/**
 * @brief Displays all student records.
 * @param students List of students to display.
 */
void displayStudents(const vector<Student>& students) {
    if (students.empty()) {
        cout << "No student records available.\n";
        return;
    }

    cout << "\n--- Student Records ---\n";
    cout << "ID\tName\t\tDepartment\tMarks\n";
    cout << "-----------------------------------------------\n";

    for (int i = 0; i < static_cast<int>(students.size()); i++) {
        cout << students[i].id << "\t"
             << students[i].name << "\t\t"
             << students[i].department << "\t\t"
             << students[i].marks << "\n";
    }
}

/**
 * @brief Searches for and displays one student by ID.
 * @param students List of students.
 */
void searchStudent(const vector<Student>& students) {
    int id = readInt("Enter student ID to search: ");
    int index = findStudentIndex(students, id);

    if (index == -1) {
        cout << "Student not found.\n";
    } else {
        cout << "\nStudent found:\n";
        cout << "ID: " << students[index].id << "\n";
        cout << "Name: " << students[index].name << "\n";
        cout << "Department: " << students[index].department << "\n";
        cout << "Marks: " << students[index].marks << "\n";
    }
}

/**
 * @brief Updates the name, department, and marks of an existing student.
 * @param students List of students.
 */
void updateStudent(vector<Student>& students) {
    int id = readInt("Enter student ID to update: ");
    int index = findStudentIndex(students, id);

    if (index == -1) {
        cout << "Student not found.\n";
        return;
    }

    cout << "Enter new information:\n";
    students[index].name = readText("New name: ");
    students[index].department = readText("New department: ");

    do {
        cout << "New marks (0-100): ";
        if (cin >> students[index].marks &&
            students[index].marks >= 0 && students[index].marks <= 100) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }
        cout << "Invalid marks. Enter a value from 0 to 100.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    } while (true);

    cout << "Student updated successfully.\n";
}

/**
 * @brief Deletes a student record using its ID.
 * @param students List of students.
 */
void deleteStudent(vector<Student>& students) {
    int id = readInt("Enter student ID to delete: ");
    int index = findStudentIndex(students, id);

    if (index == -1) {
        cout << "Student not found.\n";
        return;
    }

    students.erase(students.begin() + index);
    cout << "Student deleted successfully.\n";
}

/**
 * @brief Displays the application menu.
 */
void displayMenu() {
    cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
    cout << "1. Add Student\n";
    cout << "2. Display All Students\n";
    cout << "3. Search Student\n";
    cout << "4. Update Student\n";
    cout << "5. Delete Student\n";
    cout << "6. Exit\n";
}

/**
 * @brief Program entry point. Runs the menu until the user exits.
 * @return 0 when the program ends normally.
 */
int main() {
    vector<Student> students;
    int choice;

    do {
        displayMenu();
        choice = readInt("Enter your choice: ");

        switch (choice) {
            case 1:
                addStudent(students);
                break;
            case 2:
                displayStudents(students);
                break;
            case 3:
                searchStudent(students);
                break;
            case 4:
                updateStudent(students);
                break;
            case 5:
                deleteStudent(students);
                break;
            case 6:
                cout << "Thank you for using Student Management System.\n";
                break;
            default:
                cout << "Invalid choice. Please select 1-6.\n";
        }
    } while (choice != 6);

    return 0;
}
