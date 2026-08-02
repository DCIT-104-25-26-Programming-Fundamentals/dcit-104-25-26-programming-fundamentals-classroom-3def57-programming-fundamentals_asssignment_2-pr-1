// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 4
// =============================================================================
//
// TASK: Matrix Operations
//
// Write a C++ program that performs three operations on matrices (2D arrays),
// each implemented in its own function.
//
// NOTE: Use a fixed maximum size of 10 for array dimensions.
//       Declare arrays as int matrix[10][10].
//
// -----------------------------------------------------------------------------
// PART A — Transpose a Matrix
// -----------------------------------------------------------------------------
// - Read an M x N matrix from the user.
// - Compute and display its transpose (rows become columns, columns become rows).
//
// Example (2 x 3 input):
//
//   Original Matrix:      Transposed Matrix:
//   1  2  3               1  4
//   4  5  6               2  5
//                         3  6
//
// -----------------------------------------------------------------------------
// PART B — Add Two Matrices
// -----------------------------------------------------------------------------
// - Read two matrices of exactly the same size (M x N).
// - Compute their element-wise sum and display the result.
//
// -----------------------------------------------------------------------------
// PART C — Multiply Two Matrices
// -----------------------------------------------------------------------------
// - Read matrix A of size M x N and matrix B of size N x P.
//   (Number of COLUMNS in A must equal number of ROWS in B.)
// - Compute and display the matrix product A x B (result is M x P).
//
// -----------------------------------------------------------------------------
// EXPECTED INPUT FORMAT
// -----------------------------------------------------------------------------
// The user enters each row's values one at a time:
//
//   Enter number of rows: 2
//   Enter number of columns: 3
//   Enter element [0][0]: 1
//   Enter element [0][1]: 2
//   ...
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - Use nested loops for all operations (no external libraries).
// - Each operation must be in its own function (see scaffold below).
// - Display each matrix in a neat, aligned grid using setw().
// - Tip: Complete Part A first, then Parts B and C.
//

// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX_SIZE = 10;
void readMatrix(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << "  Enter element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }
}


void printMatrix(const int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << setw(6) << matrix[i][j];
        }
        cout << "\n";
    }
}

void transposeMatrix(const int src[MAX_SIZE][MAX_SIZE], int dest[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            dest[j][i] = src[i][j];
        }
    }
}

void addMatrices(const int A[MAX_SIZE][MAX_SIZE], const int B[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

void multiplyMatrices(const int A[MAX_SIZE][MAX_SIZE], const int B[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rA, int cA, int cB) {
    for (int i = 0; i < rA; ++i) {
        for (int j = 0; j < cB; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < cA; ++k) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    int A[MAX_SIZE][MAX_SIZE], B[MAX_SIZE][MAX_SIZE], Result[MAX_SIZE][MAX_SIZE];
    cout << "=== PART A: TRANSPOSE MATRIX ===\n";
    int rowsA, colsA;
    cout << "Enter number of rows: ";
    cin >> rowsA;
    cout << "Enter number of columns: ";
    cin >> colsA;

    cout << "Input elements for Matrix:" << '\n';
    readMatrix(A, rowsA, colsA);

    cout << "Original Matrix:" << '\n';
    printMatrix(A, rowsA, colsA);

    transposeMatrix(A, Result, rowsA, colsA);

    cout << "Transposed Matrix:" << '\n';
    printMatrix(Result, colsA, rowsA);

    cout << "\n";
    for (int i = 0; i < 40; ++i) cout << '-';
    cout << "\n\n";

    int rAdd, cAdd;
    cout << "Enter number of rows for both matrices: ";
    cin >> rAdd;
    cout << "Enter number of columns for both matrices: ";
    cin >> cAdd;

    cout << "Input elements for Matrix 1:" << '\n';
    readMatrix(A, rAdd, cAdd);

    cout << "Input elements for Matrix 2:" << '\n';
    readMatrix(B, rAdd, cAdd);

    addMatrices(A, B, Result, rAdd, cAdd);

    cout << "\nMatrix Sum:" << '\n';
    printMatrix(Result, rAdd, cAdd);

    cout << "\n";
    for (int i = 0; i < 40; ++i) cout << '-';
    cout << "\n\n";

    int r1, c1, r2, c2;

    cout << "Enter rows for Matrix A: ";
    cin >> r1;
    cout << "Enter columns for Matrix A (and rows for Matrix B): ";
    cin >> c1;
    
    r2 = c1;

    cout << "Enter columns for Matrix B: ";
    cin >> c2;

    cout << "Input elements for Matrix A (" << r1 << "x" << c1 << "):" << '\n';
    readMatrix(A, r1, c1);

    cout << "Input elements for Matrix B (" << r2 << "x" << c2 << "):" << '\n';
    readMatrix(B, r2, c2);

    multiplyMatrices(A, B, Result, r1, c1, c2);

    cout << "\nMatrix Product (A x B):" << '\n';
    printMatrix(Result, r1, c2);

    return 0;
}