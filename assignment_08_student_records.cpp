// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 8
// =============================================================================
//
// TASK: Student Record Management System
//
// Build a console-based program that stores and manages student information.
// Use a struct to represent each student record containing:
//
//   - name   : the student's full name  (string)
//   - id     : a unique student ID number (int, e.g. 20240001)
//   - scores : a list of scores from multiple assessments (vector<double>)
//
// -----------------------------------------------------------------------------
// FEATURES YOUR PROGRAM MUST SUPPORT
// -----------------------------------------------------------------------------
//
//   1. Add a Student
//      - Ask the user to enter the student's name and ID.
//      - Ask how many scores to enter, then collect each score one by one.
//      - Save the student record and confirm it was added.
//
//   2. Display All Students
//      - Print a formatted table showing every student's:
//          Name, ID, individual scores, and their average score.
//      - If no students have been added yet, print a message saying so.
//
//   3. Calculate Average Score for a Specific Student
//      - Ask the user to enter a student ID.
//      - Find the student and print their average score.
//      - If the ID is not found, print an error message.
//
//   4. Quit
//

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

// Student struct definition
struct Student {
    string name;
    int id;
    vector<double> scores;
};

// Function prototypes
void addStudent(vector<Student>& students);
void displayAllStudents(const vector<Student>& students);
void calculateAverageScore(const vector<Student>& students);
double getAverage(const vector<double>& scores);
void displayMenu();

int main() {
    vector<Student> students;
    int choice;
    
    while (true) {
        displayMenu();
        cin >> choice;
        cin.ignore(); // Clear the newline from input buffer
        
        switch (choice) {
            case 1:
                addStudent(students);
                break;
            case 2:
                displayAllStudents(students);
                break;
            case 3:
                calculateAverageScore(students);
                break;
            case 4:
                cout << "Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid choice. Please enter a number between 1 and 4." << endl;
        }
        cout << endl;
    }
    
    return 0;
}

// Display the menu
void displayMenu() {
    cout << "================================" << endl;
    cout << "   STUDENT RECORD SYSTEM MENU" << endl;
    cout << "================================" << endl;
    cout << "1. Add student" << endl;
    cout << "2. Display all students" << endl;
    cout << "3. Calculate average score" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
}

// Add a new student
void addStudent(vector<Student>& students) {
    Student newStudent;
    int numScores;
    
    cout << "Student name: ";
    getline(cin, newStudent.name);
    
    cout << "Student ID: ";
    cin >> newStudent.id;
    
    cout << "How many scores? ";
    cin >> numScores;
    
    newStudent.scores.resize(numScores);
    for (int i = 0; i < numScores; i++) {
        cout << "Enter score " << (i + 1) << ": ";
        cin >> newStudent.scores[i];
    }
    cin.ignore(); // Clear the newline from input buffer
    
    students.push_back(newStudent);
    cout << "Student \"" << newStudent.name << "\" added successfully." << endl;
}

// Display all students with their information
void displayAllStudents(const vector<Student>& students) {
    if (students.empty()) {
        cout << "No students have been added yet." << endl;
        return;
    }
    
    cout << left << setw(20) << "Name" << setw(12) << "ID" 
         << setw(30) << "Scores" << setw(12) << "Average" << endl;
    cout << string(74, '-') << endl;
    
    for (const auto& student : students) {
        cout << left << setw(20) << student.name << setw(12) << student.id;
        
        // Print scores
        for (size_t i = 0; i < student.scores.size(); i++) {
            cout << fixed << setprecision(2) << student.scores[i];
            if (i < student.scores.size() - 1) cout << ", ";
        }
        cout << setw(12) << " ";
        
        // Print average
        cout << fixed << setprecision(2) << getAverage(student.scores) << endl;
    }
}

// Calculate and display average for a specific student
void calculateAverageScore(const vector<Student>& students) {
    int searchID;
    cout << "Enter student ID: ";
    cin >> searchID;
    cin.ignore();
    
    for (const auto& student : students) {
        if (student.id == searchID) {
            cout << student.name << "'s average score: " 
                 << fixed << setprecision(2) << getAverage(student.scores) << endl;
            return;
        }
    }
    
    cout << "Error: Student with ID " << searchID << " not found." << endl;
}

// Calculate the average of scores
double getAverage(const vector<double>& scores) {
    if (scores.empty()) return 0.0;
    
    double sum = 0;
    for (double score : scores) {
        sum += score;
    }
    return sum / scores.size();
}

