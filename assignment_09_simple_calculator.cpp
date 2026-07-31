// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 9
// =============================================================================
//
// TASK: Console-Based Simple Calculator
//
// Build a calculator program that runs in the console and performs basic
// arithmetic operations based on the user's input.
//
// -----------------------------------------------------------------------------
// OPERATIONS YOUR CALCULATOR MUST SUPPORT
// -----------------------------------------------------------------------------
//
//   1. Addition          ( + )    e.g.  10 + 3  =  13
//   2. Subtraction       ( - )    e.g.  10 - 3  =  7
//   3. Multiplication    ( * )    e.g.  10 * 3  =  30
//   4. Division          ( / )    e.g.  10 / 3  =  3.33
//   5. Modulus           ( % )    e.g.  10 % 3  =  1  (remainder)
//   6. Exponentiation    ( ^ )    e.g.  2 ^ 8   =  256
//   7. Quit
//

#include <iostream>
#include <iomanip>
#include <cmath>
#include <stdexcept>
using namespace std;

// Function prototypes
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double modulusOperation(double a, double b);
double exponentiate(double a, double b);

int main() {
    int choice;
    double firstNumber, secondNumber;

    cout << fixed << setprecision(2);

    do {
        cout << "\n============================" << endl;
        cout << "     SIMPLE CALCULATOR" << endl;
        cout << "============================" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Modulus" << endl;
        cout << "6. Exponentiation" << endl;
        cout << "7. Quit" << endl;
        cout << "Select an operation (1-7): ";
        cin >> choice;

        if (choice == 7) {
            cout << "Goodbye!" << endl;
            break;
        }

        if (choice < 1 || choice > 6) {
            cout << "Error: Invalid menu choice." << endl;
            continue;
        }

        cout << "Enter first number : ";
        cin >> firstNumber;
        cout << "Enter second number: ";
        cin >> secondNumber;

        try {
            double result;

            switch (choice) {
                case 1:
                    result = add(firstNumber, secondNumber);
                    cout << "Result: " << firstNumber << " + " << secondNumber << " = " << result << endl;
                    break;
                case 2:
                    result = subtract(firstNumber, secondNumber);
                    cout << "Result: " << firstNumber << " - " << secondNumber << " = " << result << endl;
                    break;
                case 3:
                    result = multiply(firstNumber, secondNumber);
                    cout << "Result: " << firstNumber << " * " << secondNumber << " = " << result << endl;
                    break;
                case 4:
                    result = divide(firstNumber, secondNumber);
                    cout << "Result: " << firstNumber << " / " << secondNumber << " = " << result << endl;
                    break;
                case 5:
                    result = modulusOperation(firstNumber, secondNumber);
                    cout << "Result: " << firstNumber << " % " << secondNumber << " = " << result << endl;
                    break;
                case 6:
                    result = exponentiate(firstNumber, secondNumber);
                    cout << "Result: " << firstNumber << " ^ " << secondNumber << " = " << result << endl;
                    break;
            }
        } catch (const runtime_error& e) {
            cout << "Error: " << e.what() << endl;
        }
    } while (true);

    return 0;
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}
double divide(double a, double b) {
    if (b == 0) {
        throw runtime_error("Cannot divide by zero.");
    }
    return a / b;
}
double modulusOperation(double a, double b) {
    if (b == 0) {
        throw runtime_error("Cannot divide by zero.");
    }

    int left = static_cast<int>(a);
    int right = static_cast<int>(b);
    return static_cast<double>(left % right);
}
double exponentiate(double a, double b) {
    return pow(a, b);
}

