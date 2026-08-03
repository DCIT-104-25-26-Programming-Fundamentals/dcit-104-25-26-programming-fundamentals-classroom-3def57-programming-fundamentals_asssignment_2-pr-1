// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 8
// =============================================================================
//
// TASK: Student Record Management System
//
// Build a console-based program that stores and manages student information.
//
// -----------------------------------------------------------------------------
// FEATURES YOUR PROGRAM MUST SUPPORT
// -----------------------------------------------------------------------------
//
//   1. Add a Student
//   2. Display All Students
//   3. Calculate Average Score for a Specific Student
//   4. Quit
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - Define a struct called Student (see scaffold below).
// - Store all records in a vector<Student>.
// - Average scores must be rounded to 2 decimal places (use setprecision(2)).
// - Each feature MUST be in its own function.
// - Handle invalid menu choices and missing student IDs gracefully.
//

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Student {
    string name;
    int id;
    vector<double> scores;
};

// Calculates the average of a student's scores. Returns 0 if there are none.
double calculateAverage(const Student& student) {
    if (student.scores.empty()) {
        return 0.0;
    }

    double sum = 0.0;
    for (double score : student.scores) {
        sum += score;
    }

    return sum / student.scores.size();
}

void printMenu() {
    cout << "\n================================" << endl;
    cout << "   STUDENT RECORD SYSTEM MENU" << endl;
    cout << "================================" << endl;
    cout << "1. Add student" << endl;
    cout << "2. Display all students" << endl;
    cout << "3. Calculate average score" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
}

// Feature 1 — Add a student and their scores.
void addStudent(vector<Student>& students) {
    Student student;

    cin.ignore(); // discard leftover newline
    cout << "Student name: ";
    getline(cin, student.name);

    cout << "Student ID: ";
    cin >> student.id;

    int scoreCount;
    cout << "How many scores? ";
    cin >> scoreCount;

    for (int i = 0; i < scoreCount; i++) {
        double score;
        cout << "Enter score " << (i + 1) << ": ";
        cin >> score;
        student.scores.push_back(score);
    }

    students.push_back(student);
    cout << "Student \"" << student.name << "\" added successfully." << endl;
}

// Feature 2 — Display all students in a formatted table.
void displayAllStudents(const vector<Student>& students) {
    if (students.empty()) {
        cout << "No students have been added yet." << endl;
        return;
    }

    cout << fixed << setprecision(2);

    for (const Student& student : students) {
        cout << "\nName:  " << student.name << endl;
        cout << "ID:    " << student.id << endl;
        cout << "Scores: ";
        for (size_t i = 0; i < student.scores.size(); i++) {
            cout << student.scores[i];
            if (i != student.scores.size() - 1) {
                cout << ", ";
            }
        }
        cout << endl;
        cout << "Average: " << calculateAverage(student) << endl;
    }
}

// Feature 3 — Find a student by ID and print their average score.
void findAndPrintAverage(const vector<Student>& students) {
    int id;
    cout << "Enter student ID: ";
    cin >> id;

    for (const Student& student : students) {
        if (student.id == id) {
            cout << fixed << setprecision(2);
            cout << student.name << "'s average score: " << calculateAverage(student) << endl;
            return;
        }
    }

    cout << "Error: No student found with ID " << id << "." << endl;
}

int main() {
    vector<Student> students;
    int choice;
    bool running = true;

    while (running) {
        printMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent(students);
                break;
            case 2:
                displayAllStudents(students);
                break;
            case 3:
                findAndPrintAverage(students);
                break;
            case 4:
                cout << "Goodbye!" << endl;
                running = false;
                break;
            default:
                cout << "Error: Invalid choice. Please enter a number between 1 and 4." << endl;
        }
    }

    return 0;
}
