// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 1
// =============================================================================
//
// TASK: Prime Number Checker
//
// Write a C++ program that checks whether a given number is prime.
//
// A prime number is a whole number greater than 1 that has no divisors
// other than 1 and itself (e.g., 2, 3, 5, 7, 11, 13 ...).
//
// -----------------------------------------------------------------------------
// EXPECTED INPUT / OUTPUT EXAMPLES
// -----------------------------------------------------------------------------
//
// Enter a number: 7
// 7 is a prime number.
//
// Enter a number: 10
// 10 is NOT a prime number.
//
// Enter a number: 1
// 1 is NOT a prime number.
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - You MUST implement the logic inside a function (see scaffold below).
// - Numbers less than 2 are NOT prime — handle this inside the function.
// - The main() function must call isPrime() and print the result.
//
// =============================================================================
// YOUR CODE BELOW
// =============================================================================
#include <iostream>

using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    // Numbers less than 2 are not prime
    if (num < 2) {
        return false;
    }

    // Check for factors from 2 up to num / 2 (or loop until i * i <= num for extra efficiency)
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false; // Found a factor, so it is not prime
        }
    }

    return true; // No factors found, it is prime
}

int main() {
    int number;

    // Prompt user for input
    cout << "Enter a number: ";
    cin >> number;

    // Call the function and print the appropriate message
    if (isPrime(number)) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is NOT a prime number." << endl;
    }

    return 0;
}
