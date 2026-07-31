// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 6
// =============================================================================
//
// TASK: Multiplication Table Generator
//
// Write a C++ program that generates multiplication tables using loops
// and functions.
//

#include <iostream>
using namespace std;

void printSingleTable(int number)
{
    cout << "Multiplication Table for " << number << ":\n";
    for (int i = 1; i <= 12; i++)
    {
        cout << number << "  x  " << i << "  =  " << number * i << "\n";
    }
}

void printTablesUpToN(int n)
{
    for (int table = 1; table <= n; table++)
    {
        if (table > 1)
        {
            cout << "---------------------------\n";
        }

        cout << "Multiplication Table for " << table << ":\n";
        for (int i = 1; i <= 12; i++)
        {
            cout << table << "  x  " << i << "  =  " << table * i << "\n";
        }
    }
}

int main()
{
    int number;
    cout << "Enter a number for Part A: ";
    cin >> number;

    if (cin.fail() || number <= 0)
    {
        cout << "Error: Please enter a positive integer.\n";
        return 1;
    }

    printSingleTable(number);

    int n;
    cout << "Enter a number N for Part B: ";
    cin >> n;

    if (cin.fail() || n <= 0)
    {
        cout << "Error: Please enter a positive integer.\n";
        return 1;
    }

    printTablesUpToN(n);

    return 0;
}

