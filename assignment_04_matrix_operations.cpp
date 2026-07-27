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

// Function to print a matrix in a neat grid format
void printMatrix(const int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << setw(5) << matrix[i][j];
        }
        cout << endl;
    }
}

// Function to input elements for a matrix
void inputMatrix(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "  Enter element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }
}

// PART A: Transpose a matrix
void transposeMatrix(const int src[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[j][i] = src[i][j];
        }
    }
}

// PART B: Add two matrices
void addMatrices(const int A[MAX_SIZE][MAX_SIZE], const int B[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

// PART C: Multiply two matrices
void multiplyMatrices(const int A[MAX_SIZE][MAX_SIZE], const int B[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rowsA, int colsA, int colsB) {
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            result[i][j] = 0;
            for (int k = 0; k < colsA; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    int rows, cols;

    // PART A: Transpose
    cout << "--- PART A: Transpose Matrix ---" << endl;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    int matA[MAX_SIZE][MAX_SIZE];
    int result[MAX_SIZE][MAX_SIZE];

    inputMatrix(matA, rows, cols);

    cout << "\nOriginal Matrix:" << endl;
    printMatrix(matA, rows, cols);

    transposeMatrix(matA, result, rows, cols);
    cout << "\nTransposed Matrix:" << endl;
    printMatrix(result, cols, rows);

    // PART B: Addition
    cout << "\n--- PART B: Add Two Matrices ---" << endl;
    int matB[MAX_SIZE][MAX_SIZE];
    cout << "Entering second matrix (same dimensions " << rows << "x" << cols << "):" << endl;
    inputMatrix(matB, rows, cols);

    addMatrices(matA, matB, result, rows, cols);
    cout << "\nSum of Matrices:" << endl;
    printMatrix(result, rows, cols);

    // PART C: Multiplication
    cout << "\n--- PART C: Multiply Two Matrices ---" << endl;
    int rowsB, colsB;
    cout << "For Multiplication A x B, rows of B must equal cols of A (" << cols << ")." << endl;
    rowsB = cols; // Must match cols of A
    cout << "Enter number of columns for Matrix B: ";
    cin >> colsB;

    int matC[MAX_SIZE][MAX_SIZE];
    cout << "Entering Matrix B (" << rowsB << "x" << colsB << "):" << endl;
    inputMatrix(matC, rowsB, colsB);

    multiplyMatrices(matA, matC, result, rows, cols, colsB);
    cout << "\nProduct Matrix (A x B):" << endl;
    printMatrix(result, rows, colsB);

    return 0;
}