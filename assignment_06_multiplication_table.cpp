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
// Expected output (if user enters 5):
//
//   Multiplication Table for 5:
//   5  x  1  =  5
//   5  x  2  =  10
//   5  x  3  =  15
//   ...
//   5  x  12 =  60
//
// -----------------------------------------------------------------------------
// PART B — Bonus: Tables from 1 to N
// -----------------------------------------------------------------------------
// - Ask the user to enter a number N.
// - Print the full multiplication table for every number from 1 to N.
// - Add a separator line (e.g. "---") between each table.
//
// Expected output (if user enters 3):
//
//   Multiplication Table for 1:
//   1  x  1  =  1
//   ...
//   1  x  12 =  12
//   ---------------------------
//   Multiplication Table for 2:
//   2  x  1  =  2
//   ...
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - N must be a positive integer. If the user enters an invalid value,
//   print an error message and stop.
// - Each part must be in its own function (see scaffold below).
// - Complete Part A before attempting Part B.
//

//
// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================

#include <iostream>
using namespace std;



#include <iomanip> 
#include <string>

void print_single_table(int number) {
    if (number <= 0) {
        cout << "Error: Please enter a positive integer." << '\n';
    }

    cout << "\nMultiplication Table for " << number << ":" << '\n';
    
    for (int i = 1; i <= 12; i++) {
        cout << setw(2) << number << "  x " 
                  << setw(2) << i << "  =  " 
                  << setw(2) << (number * i) << '\n';
    }
}

void print_tables_up_to(int n) {
    if (n <= 0) {
        cout << "Error: Please enter a positive integer." << '\n';
    }

    for (int num = 1; num <= n; num++) {
        cout << "\nMultiplication Table for " << num << ":\n";
        
        for (int i = 1; i <= 12; i++) {
            cout << setw(2) << num << "  x " 
                      << setw(2) << i << "  =  " 
                      << setw(2) << (num * i) << '\n';
        }

        if (num < n) {
            cout << "---------------------------\n";
        }
    }
}

int main() {
    cout << "      MULTIPLICATION TABLES PROGRAM      " << '\n';

    int num;
    cout << " Enter a number for a single table: ";
    cin >> num;

    if (cin.fail()) {
        cout << "Error: Invalid input. Please enter a valid integer." << '\n';
        return 1;
    }

    print_single_table(num);

    cout << "\n=========================================\n\n";

    int limit;
    cout << " Enter a number N to generate tables from 1 to N: ";
    cin >> limit;

    if (cin.fail()) {
        cout << "Error: Invalid input. Please enter a valid integer." << '\n';
        return 1;
    }

    print_tables_up_to(limit);

    return 0;
}