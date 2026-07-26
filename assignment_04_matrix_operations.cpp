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

const int MAX = 10;

void readMatrix(int mat[MAX][MAX], int rows, int cols, string name);
void printMatrix(int mat[MAX][MAX], int rows, int cols);
void transposeMatrix(int mat[MAX][MAX], int result[MAX][MAX],int rows, int cols);
void addMatrices(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int rows, int cols);
void multiplyMatrices(int A[MAX][MAX], int B [MAX][MAX],int result[MAX][MAX],int m, int n, int p);

int main(){
    int choice;
    cout << "Matrix Operations"<<endl;
    cout << "1. Transpose a Matrix "<<endl;
    cout << "2. Add Two Matrices"<<endl;
    cout << "3. Multiply Two Matrices"<<endl;
    cout << "Choose an option (1-3): ";
    cin>> choice;

if (choice==1){
    int r,c;
    cout<< "\nEnter number of rows (max 10): ";
    cin>> r;
    cout<< "Enter number of columns (max 10): ";
    cin>> c;

    int mat[MAX][MAX], transposed[MAX][MAX];
    readMatrix(mat,r,c,"Matrix");

    cout<< "\nOriginal Matrix:"<<endl;
    printMatrix(mat,r,c);

    transposeMatrix(mat,transposed,r,c);

    cout<<"\nTransposed Matrix: " << endl;
    printMatrix(transposed,c,r);
} else if(choice==2){
    int r,c;
    cout<< "\nEnter number of rows (max 10): ";
    cin>>r;
    cout<< "Enter number of columns (max 10): ";
    cin>> c;

    int A[MAX][MAX], B[MAX][MAX], sum[MAX][MAX];

    cout<< "\n Matrix A "<<endl;
    readMatrix(A,r,c,"A");

    cout<< "\n Matrix B "<<endl;
    readMatrix(B,r,c,"B");

    addMatrices(A,B,sum,r,c);

    cout<< "\nResult (A+B): "<<endl;
    printMatrix(sum,r,c);
}
else if(choice==3){
    int m,n,p;
    cout<< "\nEnter rows for Matrix A (M): ";
    cin>> m;
    cout<< "Enter cols for Matrix A/ rows for Matrix B (N): ";
    cin>> n;
    cout<<"Enter cols for Matrix B (P): ";
    cin>>p;

    int A [MAX][MAX], B[MAX][MAX], product[MAX][MAX];

    cout<< "\n Matrix A ("<<m<<"x"<<n<<")"<<endl;
    readMatrix(A,m,n,"A");

     cout<< "\n Matrix B ("<<n<<"x"<<p<<")"<<endl;
    readMatrix(B,n,p,"B");

    multiplyMatrices(A,B,product,m,n,p);

    cout<< "\nResult (A x B):"<< endl;
    printMatrix(product,m,p);
}else {
    cout<<"Invalid choice."<<endl;
}
return 0;
}

void readMatrix(int mat[MAX][MAX], int rows, int cols, string name){
    for (int i=0; i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<"Enter element ["<<i<<"]["<<j<<"]: ";
            cin>>mat[i][j];
        }
    }
}

void printMatrix(int mat[MAX][MAX], int rows, int cols){
    for (int i=0;i<rows;i++){
        for(int j=0; j<cols; j++){
            cout <<setw(6)<<mat[i][j];
        }
        cout<<endl;
    }
}

void transposeMatrix(int mat[MAX][MAX], int result[MAX][MAX], int rows, int cols){
    for (int i=0;i<rows;i++){
        for(int j=0; j<cols;j++){
            result[j][i]=mat[i][j];
        }
    }
}

void addMatrices(int A[MAX][MAX],int B [MAX][MAX], int result[MAX][MAX], int rows, int cols){
    for (int i=0;i<rows;i++){
        for (int j=0;j<cols;j++){
        result[i][j]=A[i][j]+B[i][j];
        }
    }
}

void multiplyMatrices(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int m, int n, int p){
    for (int i=0;i<m;i++){
        for(int j=0;j<p;j++){
                result[i][j]=0;
            for (int k=0;k<n;k++){
                result[i][j]+=A[i][k]*B[k][j];
            }
        }
    }
}