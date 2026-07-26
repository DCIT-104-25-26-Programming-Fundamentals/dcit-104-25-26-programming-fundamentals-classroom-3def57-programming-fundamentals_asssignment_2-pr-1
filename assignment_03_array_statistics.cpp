// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 3
// =============================================================================
//
// TASK: Array Statistics Calculator
//
// Write a C++ program that reads a collection of numbers from the user
// and computes key statistical values using separate functions.
//
// -----------------------------------------------------------------------------
// EXPECTED INPUT / OUTPUT EXAMPLE
// -----------------------------------------------------------------------------
//
//   How many numbers? 5
//   Enter number 1: 4
//   Enter number 2: 7
//   Enter number 3: 2
//   Enter number 4: 9
//   Enter number 5: 1
//
//   Results:
//   Sum:     23
//   Average: 4.6
//   Maximum: 9
//   Minimum: 1
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - You MUST implement each calculation in its own function (see scaffold).
// - You may NOT use any standard library functions like accumulate(), max(),
//   or min(). Implement the logic yourself using loops.
// - N must be a positive integer. If the user enters 0 or a negative number,
//   print an error message and stop.
//

//
// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================

#include <iostream>
using namespace std;

double calculateAverage(int arr[], int size);
int findMaximum(int arr[], int size);
int findMinimum(int arr[], int size);

int main() {
    int n;
    cout<<"How many numbers? ";
    cin>>n;

    if (n<=0) {
        cout << "Error: Number of elements must be a positive intenger."<<endl;
        return 1;
    }

    int* numbers= new int[n];

    for (int i=0; i < n; i++){
        cout << "Enter number " <<(i+1) <<": ";
        cin>> numbers[i];
    }
    
    int sum=0;
    for (int i=0; i< n; i++){
        sum+= numbers[i];
    }

    double average = calculateAverage(numbers, n);
    int maximum = findMaximum(numbers, n);
    int minimum = findMinimum(numbers, n);

    cout << "\nResults:"<<endl;
    cout<< "Sum:       "<<sum<<endl;
    cout<< "Average:    "<< average <<endl;
    cout<< "Maximum:    "<<maximum<<endl;
    cout<<"Minimum:      "<<minimum<<endl;

    delete[] numbers;
    return 0;



}

double calculateAverage(int arr[], int size){
    int sum= 0;
    for (int i=0; i< size;i++){
        sum+=arr[i];
    }
    return static_cast<double>(sum)/size;
}
int findMaximum(int arr[], int size){
    int maxVal= arr[0];
    for (int i=1; i<size;i++){
        if(arr[i]>maxVal){
            maxVal=arr[i];
        }
    }
    return maxVal;
}
int findMinimum(int arr[], int size){
    int minVal=arr[0];
    for (int i=1; i<size;i++){
        if(arr[i]<minVal){
            minVal=arr[i];
        }
    }
    return minVal;
}
