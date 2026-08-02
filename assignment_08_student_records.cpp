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
// -----------------------------------------------------------------------------
// HOW THE MENU SHOULD LOOK
// -----------------------------------------------------------------------------
//
//   ================================
//      STUDENT RECORD SYSTEM MENU
//   ================================
//   1. Add student
//   2. Display all students
//   3. Calculate average score
//   4. Quit
//   Enter your choice (1-4):
//
// -----------------------------------------------------------------------------
// EXPECTED INTERACTION EXAMPLE
// -----------------------------------------------------------------------------
//
//   Enter your choice (1-4): 1
//   Student name: Alice Mensah
//   Student ID: 20240001
//   How many scores? 3
//   Enter score 1: 78
//   Enter score 2: 85
//   Enter score 3: 90
//   Student "Alice Mensah" added successfully.
//
//   Enter your choice (1-4): 3
//   Enter student ID: 20240001
//   Alice Mensah's average score: 84.33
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

//
// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;


#include <numeric>
#include <limits>

struct Student {
    string name;
    int id;
    std::vector<double> scores;
};

void addStudent(vector<Student>& students);
void displayAllStudents(const vector<Student>& students);
void calculateStudentAverage(const vector<Student>& students);
double calculateAverage(const vector<double>& scores);
void displayMenu();
void clearInputBuffer();

int main() {
    vector<Student> students;
    int choice = 0;

    do {
        displayMenu();
        if (!(cin >> choice)) {
            cout << "\nInvalid input! Please enter a number between 1 and 4.\n";
            continue;
        }

        switch (choice) {
            case 1:
                addStudent(students);
                break;
            case 2:
                displayAllStudents(students);
                break;
            case 3:
                calculateStudentAverage(students);
                break;
            case 4:
                cout << "\nExiting Student Record Management System. Goodbye!\n";
                break;
            default:
                cout << "\nInvalid choice! Please select an option between 1 and 4.\n";
                break;
        }
    } while (choice != 4);

    return 0;
}

void displayMenu() {
    cout << "   STUDENT RECORD SYSTEM MENU   "<< '\n';
    cout << "1. Add student" << '\n';
    cout << "2. Display all students"<< '\n';
    cout << "3. Calculate average score"<< '\n';
    cout << "4. Quit\n";
    cout << "Enter your choice (1-4): ";
}


void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

double calculateAverage(const std::vector<double>& scores) {
    if (scores.empty()) return 0.0;
    double sum = std::accumulate(scores.begin(), scores.end(), 0.0);
    return sum / scores.size();
}

void addStudent(std::vector<Student>& students) {
    Student newStudent;
    clearInputBuffer();

    cout << "\n Add New Student \n";
    cout << "Student name: ";
    getline(cin, newStudent.name);

    cout << "Student ID: ";
    while (!(cin >> newStudent.id)) {
        cout << "Invalid ID. Please enter an integer: ";
        clearInputBuffer();
    }

    int numScores = 0;
    cout << "How many scores? ";
    while (!(cin >> numScores) || numScores < 0) {
        cout << "Invalid count. Enter a non-negative number: ";
        clearInputBuffer();
    }

    for (int i = 1; i <= numScores; ++i) {
        double score;
        cout << "Enter score " << i << ": ";
        while (!(cin >> score) || score < 0) {
            cout << "Invalid score. Enter a positive number for score " << i << ": ";
            clearInputBuffer();
        }
        newStudent.scores.push_back(score);
    }

    students.push_back(newStudent);
    cout << "Student \"" << newStudent.name << "\" added successfully.\n";
}


void displayAllStudents(const std::vector<Student>& students) {
    if (students.empty()) {
        cout << "\nNo student records found in the system.\n";
        return;
    }

    cout << "\n" << left 
              << setw(12) << "ID"
              << setw(22) << "Name"
              << setw(25) << "Scores"
              << setw(10) << "Average" << "\n";
    cout << std::string(69, '-') << "\n";

    for (const auto& student : students) {
        string scoresStr = "";
        for (size_t i = 0; i < student.scores.size(); ++i) {
            scoresStr += to_string(static_cast<int>(student.scores[i]));
            if (i < student.scores.size() - 1) scoresStr += ", ";
        }
        if (scoresStr.empty()) scoresStr = "None";

        double avg = calculateAverage(student.scores);

        cout << left 
                << setw(12) << student.id
                << setw(22) << student.name
                << setw(25) << scoresStr
                << fixed << setprecision(2) << setw(10) << avg << "\n";
    }
}

void calculateStudentAverage(const vector<Student>& students) {
    if (students.empty()) {
        cout << "\nNo student records available.\n";
        return;
    }

    int targetId;
    cout << "\nEnter student ID: ";
    while (!(std::cin >> targetId)) {
        cout << "Invalid ID format. Enter an integer ID: ";
        clearInputBuffer();
    }

    for (const auto& student : students) {
        if (student.id == targetId) {
            double avg = calculateAverage(student.scores);
            cout << student.name << "'s average score: " 
                      << fixed << setprecision(2) << avg << "\n";
            return;
        }
    }

    cout << "Error: Student with ID " << targetId << " not found.\n";
}