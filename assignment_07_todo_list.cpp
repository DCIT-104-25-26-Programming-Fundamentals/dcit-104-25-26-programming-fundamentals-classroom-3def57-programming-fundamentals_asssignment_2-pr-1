// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 7
// =============================================================================
//
// TASK: Console-Based To-Do List Application
//
// Build a simple to-do list program that runs entirely in the console and
// allows the user to manage their tasks interactively using a menu.
//
// -----------------------------------------------------------------------------
// FEATURES YOUR PROGRAM MUST SUPPORT
// -----------------------------------------------------------------------------
//
//   1. Add a Task
//      - Prompt the user to type a task description.
//      - Add it to the list and confirm it was added.
//
//   2. View All Tasks
//      - Display all tasks currently in the list, numbered from 1.
//      - If the list is empty, print a friendly message saying so.
//
//   3. Delete a Task
//      - Show the list of tasks with their numbers.
//      - Ask the user which task number they want to remove.
//      - Remove the task and confirm the deletion.
//      - If the task number is invalid, print an error message.
//
//   4. Quit
//      - End the program with a farewell message.

#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

void displayMenu() {
    cout << "\n============================\n";
    cout << "     TO-DO LIST MENU\n";
    cout << "============================\n";
    cout << "1. Add task\n";
    cout << "2. View tasks\n";
    cout << "3. Delete task\n";
    cout << "4. Quit\n";
    cout << "Enter your choice (1-4): ";
}

void addTask(vector<string>& tasks) {
    cout << "Enter task: ";
    string task;
    getline(cin, task);

    if (task.empty()) {
        cout << "Task cannot be empty.\n";
        return;
    }

    tasks.push_back(task);
    cout << "Task added: \"" << task << "\"\n";
}

void viewTasks(const vector<string>& tasks) {
    cout << "Your Tasks:\n";

    if (tasks.empty()) {
        cout << "No tasks yet.\n";
        return;
    }

    for (size_t i = 0; i < tasks.size(); ++i) {
        cout << (i + 1) << ". " << tasks[i] << "\n";
    }
}

void deleteTask(vector<string>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks to delete.\n";
        return;
    }

    viewTasks(tasks);
    cout << "Enter task number to delete: ";

    int choice;
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (choice < 1 || choice > static_cast<int>(tasks.size())) {
        cout << "Invalid task number.\n";
        return;
    }

    string removedTask = tasks[choice - 1];
    tasks.erase(tasks.begin() + (choice - 1));
    cout << "Task \"" << removedTask << "\" has been removed.\n";
}

int main() {
    vector<string> tasks;
    int choice;

    while (true) {
        displayMenu();

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice. Please enter a number from 1 to 4.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1) {
            addTask(tasks);
        } else if (choice == 2) {
            viewTasks(tasks);
        } else if (choice == 3) {
            deleteTask(tasks);
        } else if (choice == 4) {
            cout << "Goodbye!\n";
            break;
        } else {
            cout << "Invalid choice. Please enter a number from 1 to 4.\n";
        }
    }

    return 0;
}

