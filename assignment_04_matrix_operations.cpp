// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 4
// =============================================================================
//
// TASK: Matrix Operations
//
// Write a C++ program that performs three operations on matrices (2D arrays),
// each implemented in its own function.
//

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX_SIZE = 10;

void readMatrix(int matrix[][MAX_SIZE], int &rows, int &cols) {
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    if (rows < 1 || rows > MAX_SIZE || cols < 1 || cols > MAX_SIZE) {
        cout << "Invalid size. Please use values between 1 and " << MAX_SIZE << ".\n";
        rows = 0;
        cols = 0;
        return;
    }

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }
}

void displayMatrix(const int matrix[][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << setw(6) << matrix[i][j];
        }
        cout << endl;
    }
}

void transposeMatrix() {
    int matrix[MAX_SIZE][MAX_SIZE];
    int transpose[MAX_SIZE][MAX_SIZE];
    int rows, cols;

    cout << "\n--- Part A: Transpose Matrix ---\n";
    readMatrix(matrix, rows, cols);

    if (rows <= 0 || cols <= 0) {
        return;
    }

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            transpose[j][i] = matrix[i][j];
        }
    }

    cout << "\nOriginal Matrix:\n";
    displayMatrix(matrix, rows, cols);

    cout << "\nTransposed Matrix:\n";
    displayMatrix(transpose, cols, rows);
}

void addMatrices() {
    int matrixA[MAX_SIZE][MAX_SIZE];
    int matrixB[MAX_SIZE][MAX_SIZE];
    int result[MAX_SIZE][MAX_SIZE];
    int rows, cols;
    int rowsB, colsB;

    cout << "\n--- Part B: Add Two Matrices ---\n";
    cout << "Matrix A\n";
    readMatrix(matrixA, rows, cols);

    if (rows <= 0 || cols <= 0) {
        return;
    }

    cout << "Matrix B\n";
    readMatrix(matrixB, rowsB, colsB);

    if (rowsB <= 0 || colsB <= 0) {
        return;
    }

    if (rows != rowsB || cols != colsB) {
        cout << "Matrices must be the same size.\n";
        return;
    }

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            result[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    cout << "\nMatrix A:\n";
    displayMatrix(matrixA, rows, cols);

    cout << "\nMatrix B:\n";
    displayMatrix(matrixB, rowsB, colsB);

    cout << "\nSum Matrix:\n";
    displayMatrix(result, rows, cols);
}

void multiplyMatrices() {
    int matrixA[MAX_SIZE][MAX_SIZE];
    int matrixB[MAX_SIZE][MAX_SIZE];
    int result[MAX_SIZE][MAX_SIZE];
    int rowsA, colsA;
    int rowsB, colsB;

    cout << "\n--- Part C: Multiply Two Matrices ---\n";
    cout << "Matrix A\n";
    readMatrix(matrixA, rowsA, colsA);

    if (rowsA <= 0 || colsA <= 0) {
        return;
    }

    cout << "Matrix B\n";
    readMatrix(matrixB, rowsB, colsB);

    if (rowsB <= 0 || colsB <= 0) {
        return;
    }

    if (colsA != rowsB) {
        cout << "Invalid dimensions for multiplication.\n";
        return;
    }

    for (int i = 0; i < rowsA; ++i) {
        for (int j = 0; j < colsB; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < colsA; ++k) {
                result[i][j] += matrixA[i][k] * matrixB[k][j];
            }
        }
    }

    cout << "\nMatrix A:\n";
    displayMatrix(matrixA, rowsA, colsA);

    cout << "\nMatrix B:\n";
    displayMatrix(matrixB, rowsB, colsB);

    cout << "\nProduct Matrix:\n";
    displayMatrix(result, rowsA, colsB);
}

int main() {
    int choice;

    do {
        cout << "\nMatrix Operations Menu\n";
        cout << "1. Transpose a matrix\n";
        cout << "2. Add two matrices\n";
        cout << "3. Multiply two matrices\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                transposeMatrix();
                break;
            case 2:
                addMatrices();
                break;
            case 3:
                multiplyMatrices();
                break;
            case 4:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid choice.\n";
                break;
        }
    } while (choice != 4);

    return 0;
}

