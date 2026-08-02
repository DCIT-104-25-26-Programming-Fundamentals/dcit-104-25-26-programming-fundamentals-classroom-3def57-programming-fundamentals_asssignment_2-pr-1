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

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;

struct Student {
    string name;
    int id;
    vector<double> scores;
};

double getAverageScore(const vector<double>& scores) {
    if (scores.empty()) {
        return 0.0;
    }
    double sum = 0.0;
    for (double score : scores) {
        sum += score;
    }
    return sum / scores.size();
}


void showMenu() {
    cout << "\n================================" << endl;
    cout << "   STUDENT RECORD SYSTEM MENU   " << endl;
    cout << "================================" << endl;
    cout << "1. Add student" << endl;
    cout << "2. Display all students" << endl;
    cout << "3. Calculate average score" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
}

void addStudent(vector<Student>& students) {
    Student s;


    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Student name: ";
    getline(cin, s.name);

    cout << "Student ID: ";
    while (!(cin >> s.id)) {
        cout << "Invalid ID. Enter a valid integer ID: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    int numScores;
    cout << "How many scores? ";
    while (!(cin >> numScores) || numScores <= 0) {
        cout << "Please enter a positive number of scores: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    for (int i = 0; i < numScores; i++) {
        double score;
        cout << "Enter score " << (i + 1) << ": ";
        while (!(cin >> score) || score < 0) {
            cout << "Invalid score. Enter a positive number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        s.scores.push_back(score);
    }

    students.push_back(s);
    cout << "Student \"" << s.name << "\" added successfully." << endl;
}

void displayAllStudents(const vector<Student>& students) {
    if (students.empty()) {
        cout << "No student records available." << endl;
        return;
    }

    cout << "\n----------------------------------------------------------------------------" << endl;
    cout << left << setw(20) << "Name"
         << setw(12) << "ID"
         << setw(25) << "Scores"
         << setw(10) << "Average" << endl;
    cout << "----------------------------------------------------------------------------" << endl;

    for (const auto& s : students) {
        
        string scoresStr = "";
        for (size_t i = 0; i < s.scores.size(); i++) {
    
            scoresStr += to_string(static_cast<int>(s.scores[i]));
            if (i < s.scores.size() - 1) {
                scoresStr += ", ";
            }
        }

        double avg = getAverageScore(s.scores);

        cout << left << setw(20) << s.name
             << setw(12) << s.id
             << setw(25) << scoresStr
             << fixed << setprecision(2) << setw(10) << avg << endl;
    }
    cout << "----------------------------------------------------------------------------" << endl;
}

void calculateAverage(const vector<Student>& students) {
    if (students.empty()) {
        cout << "No student records available." << endl;
        return;
    }

    int targetId;
    cout << "Enter student ID: ";
    if (cin >> targetId) {
        for (const auto& s : students) {
            if (s.id == targetId) {
                double avg = getAverageScore(s.scores);
                cout << fixed << setprecision(2);
                cout << s.name << "'s average score: " << avg << endl;
                return;
            }
        }
        cout << "Error: Student ID " << targetId << " not found." << endl;
    } else {
        cout << "Error: Invalid ID input." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    vector<Student> students;
    int choice = 0;

    while (choice != 4) {
        showMenu();

        if (!(cin >> choice)) {
            cout << "Error: Please enter a valid number (1-4)." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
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
                calculateAverage(students);
                break;
            case 4:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Error: Invalid choice. Select 1 to 4." << endl;
                break;
        }
    }

    return 0;
}