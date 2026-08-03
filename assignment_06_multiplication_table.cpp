// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 6
// =============================================================================
//
// TASK: Multiplication Table Generator
//
// Write a C++ program that generates multiplication tables using loops
// and functions.
//
// -----------------------------------------------------------------------------
// PART A — Single Table
// -----------------------------------------------------------------------------
// - Ask the user to enter a number.
// - Print the multiplication table for that number from 1 to 12.
//
// -----------------------------------------------------------------------------
// PART B — Bonus: Tables from 1 to N
// -----------------------------------------------------------------------------
// - Ask the user to enter a number N.
// - Print the full multiplication table for every number from 1 to N.
// - Add a separator line (e.g. "---") between each table.
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - N must be a positive integer. If the user enters an invalid value,
//   print an error message and stop.
// - Each part must be in its own function (see scaffold below).
// - Complete Part A before attempting Part B.
//

#include <iostream>
using namespace std;

// PART A — Prints the multiplication table for a single number, 1 to 12.
void printSingleTable(int number) {
    cout << "Multiplication Table for " << number << ":" << endl;
    for (int i = 1; i <= 12; i++) {
        cout << number << "  x  " << i << "  =  " << (number * i) << endl;
    }
}

// PART B — Prints multiplication tables for every number from 1 to n.
void printTablesUpTo(int n) {
    for (int number = 1; number <= n; number++) {
        printSingleTable(number);
        if (number != n) {
            cout << "---------------------------" << endl;
        }
    }
}

int main() {
    int choice;

    cout << "1. Single multiplication table" << endl;
    cout << "2. Multiplication tables from 1 to N" << endl;
    cout << "Select an option (1-2): ";
    cin >> choice;

    if (choice == 1) {
        int number;
        cout << "Enter a number: ";
        cin >> number;
        printSingleTable(number);
    } else if (choice == 2) {
        int n;
        cout << "Enter a number N: ";
        cin >> n;

        if (n <= 0) {
            cout << "Error: N must be a positive integer." << endl;
            return 0;
        }

        printTablesUpTo(n);
    } else {
        cout << "Invalid choice." << endl;
    }

    return 0;
}
