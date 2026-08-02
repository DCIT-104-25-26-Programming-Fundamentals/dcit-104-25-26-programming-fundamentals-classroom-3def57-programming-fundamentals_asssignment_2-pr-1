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

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX_SIZE = 10;

// Helper function to read elements into a matrix
void readMatrix(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols, const string& label) {
    cout << "\n--- Input for " << label << " (" << rows << "x" << cols << ") ---" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }
}

// Helper function to display a matrix in a neat aligned grid
void printMatrix(const int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << setw(6) << matrix[i][j];
        }
        cout << endl;
    }
}

// PART A — Transpose a Matrix
void transposeMatrix(const int src[MAX_SIZE][MAX_SIZE], int dest[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            dest[j][i] = src[i][j];
        }
    }
}

// PART B — Add Two Matrices
void addMatrices(const int A[MAX_SIZE][MAX_SIZE], const int B[MAX_SIZE][MAX_SIZE], int C[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

// PART C — Multiply Two Matrices (A: M x N, B: N x P -> C: M x P)
void multiplyMatrices(const int A[MAX_SIZE][MAX_SIZE], const int B[MAX_SIZE][MAX_SIZE], int C[MAX_SIZE][MAX_SIZE], int M, int N, int P) {
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < P; j++) {
            C[i][j] = 0; // Initialize accumulator
            for (int k = 0; k < N; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    // -------------------------------------------------------------------------
    // PART A: Transpose
    // -------------------------------------------------------------------------
    cout << "========================================" << endl;
    cout << "PART A: MATRIX TRANSPOSE" << endl;
    cout << "========================================" << endl;
    
    int m, n;
    cout << "Enter number of rows: ";
    cin >> m;
    cout << "Enter number of columns: ";
    cin >> n;

    if (m <= 0 || m > MAX_SIZE || n <= 0 || n > MAX_SIZE) {
        cout << "Error: Dimensions must be between 1 and " << MAX_SIZE << endl;
        return 0;
    }

    int matA[MAX_SIZE][MAX_SIZE];
    int transpose[MAX_SIZE][MAX_SIZE];

    readMatrix(matA, m, n, "Original Matrix");

    transposeMatrix(matA, transpose, m, n);

    cout << "\nOriginal Matrix:" << endl;
    printMatrix(matA, m, n);

    cout << "\nTransposed Matrix:" << endl;
    printMatrix(transpose, n, m);

    // -------------------------------------------------------------------------
    // PART B: Matrix Addition
    // -------------------------------------------------------------------------
    cout << "\n========================================" << endl;
    cout << "PART B: MATRIX ADDITION" << endl;
    cout << "========================================" << endl;
    
    int addRows, addCols;
    cout << "Enter number of rows for matrices: ";
    cin >> addRows;
    cout << "Enter number of columns for matrices: ";
    cin >> addCols;

    if (addRows <= 0 || addRows > MAX_SIZE || addCols <= 0 || addCols > MAX_SIZE) {
        cout << "Error: Dimensions must be between 1 and " << MAX_SIZE << endl;
        return 0;
    }

    int matB1[MAX_SIZE][MAX_SIZE];
    int matB2[MAX_SIZE][MAX_SIZE];
    int sumMat[MAX_SIZE][MAX_SIZE];

    readMatrix(matB1, addRows, addCols, "Matrix 1");
    readMatrix(matB2, addRows, addCols, "Matrix 2");

    addMatrices(matB1, matB2, sumMat, addRows, addCols);

    cout << "\nSum Matrix:" << endl;
    printMatrix(sumMat, addRows, addCols);

    // -------------------------------------------------------------------------
    // PART C: Matrix Multiplication
    // -------------------------------------------------------------------------
    cout << "\n========================================" << endl;
    cout << "PART C: MATRIX MULTIPLICATION" << endl;
    cout << "========================================" << endl;

    int multM, multN, multP;
    cout << "Enter rows for Matrix A (M): ";
    cin >> multM;
    cout << "Enter columns for Matrix A / rows for Matrix B (N): ";
    cin >> multN;
    cout << "Enter columns for Matrix B (P): ";
    cin >> multP;

    if (multM <= 0 || multM > MAX_SIZE || multN <= 0 || multN > MAX_SIZE || multP <= 0 || multP > MAX_SIZE) {
        cout << "Error: Dimensions must be between 1 and " << MAX_SIZE << endl;
        return 0;
    }

    int multA[MAX_SIZE][MAX_SIZE];
    int multB[MAX_SIZE][MAX_SIZE];
    int prodMat[MAX_SIZE][MAX_SIZE];

    readMatrix(multA, multM, multN, "Matrix A");
    readMatrix(multB, multN, multP, "Matrix B");

    multiplyMatrices(multA, multB, prodMat, multM, multN, multP);

    cout << "\nProduct Matrix (A x B):" << endl;
    printMatrix(prodMat, multM, multP);

    return 0;
}