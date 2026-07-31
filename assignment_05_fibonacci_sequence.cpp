// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 5
// =============================================================================
//
// TASK: Fibonacci Sequence Generator
//
// The Fibonacci sequence is a series of numbers where each number is the sum
// of the two numbers before it:
//
//   0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
//
// Write a C++ program with TWO parts, each implemented as a function.
//
// -----------------------------------------------------------------------------
// PART A — Print the First N Terms
// -----------------------------------------------------------------------------
// - Ask the user how many terms (N) to display.
// - Print the first N numbers of the Fibonacci sequence on one line.
//

#include <iostream>
using namespace std;

void printFibonacciTerms(int n) {
    if (n <= 0) {
        cout << "Error: Number of terms must be positive." << endl;
        return;
    }

    cout << "Fibonacci sequence: ";
    long long a = 0;
    long long b = 1;

    for (int i = 1; i <= n; ++i) {
        if (i == 1) {
            cout << a;
        } else if (i == 2) {
            cout << " " << b;
        } else {
            long long next = a + b;
            cout << " " << next;
            a = b;
            b = next;
        }
    }

    cout << endl;
}

bool isFibonacciNumber(long long value) {
    if (value < 0) {
        return false;
    }

    long long a = 0;
    long long b = 1;

    if (value == 0 || value == 1) {
        return true;
    }

    while (b < value) {
        long long next = a + b;
        a = b;
        b = next;
    }

    return b == value;
}

int main() {
    int n;
    cout << "How many terms? ";
    cin >> n;

    if (!cin) {
        return 0;
    }

    printFibonacciTerms(n);

    long long value;
    cout << "Enter a number to check: ";
    cin >> value;

    if (!cin) {
        return 0;
    }

    if (isFibonacciNumber(value)) {
        cout << value << " is a Fibonacci number." << endl;
    } else {
        cout << value << " is NOT a Fibonacci number." << endl;
    }

    return 0;
}


