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

int total_sum(int numbers[], int size){
    int total = 0;
        for (int i = 0; i < size; i++){
            total += numbers[i];
        }
        return total;
}
    

double average_of_sum(int numbers[], int size){
        return total_sum(numbers, size) / size;
}
        

int largest_value(int numbers[], int size){
    int max_value = numbers[0];
        for (int i = 1; i < size; i++) {
            if (numbers[i] > max_value) {
                max_value = numbers[i];
            }
        }
        return max_value;
}
       
int smallest_value(int numbers[], int size){
    int min_value = numbers[0];
        for (int i = 1; i < size; i++) {
            if (numbers[i] < min_value) {
                min_value = numbers[i];
            }
        }
        return min_value;
}


int main (){
    cout << "How many numbers? ";    
    int n;
    cin >> n;

    if (n <= 0){
         cout << "Error: Please enter a positive integer." <<'\n';
    }
    else{
        
        int* numbers = new int[n];

        for (int i = 0; i < n; i++){
            cout << "Enter number " << (i + 1) << ": ";
            cin >> numbers[i];
        }

        cout << "\nResults:\n";
        cout << "Sum:     " << total_sum(numbers, n) << '\n';
        cout << "Average: " << average_of_sum(numbers, n) << '\n';
        cout << "Maximum: " << largest_value(numbers, n) << '\n';
        cout << "Minimum: " << smallest_value(numbers, n) << '\n';
    }
    
        
return 0;
}
    





