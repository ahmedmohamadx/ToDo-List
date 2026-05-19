#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include "Task.h"

using namespace std;

const string FILE_NAME = "tasks.txt";

void loadTasks(vector<Task>& tasks) {
    ifstream file(FILE_NAME);
    if (!file.is_open()) {
        return; // File doesn't exist yet
    }

    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;
        bool isCompleted = (line[0] == '1');
        if (line.length() > 2) {
            string desc = line.substr(2); // Format: "1 description" or "0 description"
            tasks.push_back(Task(desc, isCompleted));
        }
    }
    file.close();
}

void saveTasks(const vector<Task>& tasks) {
    ofstream file(FILE_NAME);
    for (const auto& task : tasks) {
        file << (task.isCompleted() ? "1 " : "0 ") << task.getDescription() << "\n";
    }
    file.close();
}

void displayMenu() {
    cout << "\n===== To-Do List Manager =====\n";
    cout << "1. View Tasks\n";
    cout << "2. Add Task\n";
    cout << "3. Mark Task as Completed\n";
    cout << "4. Delete Task\n";
    cout << "5. Exit\n";
    cout << "==============================\n";
    cout << "Choose an option: ";
}

void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "\n[INFO] No tasks found. Add a new task!\n";
        return;
    }

    cout << "\n--- Your Tasks ---\n";
    for (size_t i = 0; i < tasks.size(); ++i) {
        cout << i + 1 << ". [" << (tasks[i].isCompleted() ? "X" : " ") << "] " 
             << tasks[i].getDescription() << "\n";
    }
    cout << "------------------\n";
}

void addTask(vector<Task>& tasks) {
    cout << "Enter task description: ";
    cin.ignore(10000, '\n'); // Clear newline from buffer
    string desc;
    getline(cin, desc);
    tasks.push_back(Task(desc));
    cout << "[SUCCESS] Task added!\n";
}

void completeTask(vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "[INFO] No tasks to complete.\n";
        return;
    }
    
    viewTasks(tasks);
    cout << "Enter task number to mark as completed: ";
    int taskNum;
    cin >> taskNum;

    if (taskNum > 0 && taskNum <= tasks.size()) {
        tasks[taskNum - 1].markCompleted();
        cout << "[SUCCESS] Task marked as completed!\n";
    } else {
        cout << "[ERROR] Invalid task number.\n";
    }
}

void deleteTask(vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "[INFO] No tasks to delete.\n";
        return;
    }

    viewTasks(tasks);
    cout << "Enter task number to delete: ";
    int taskNum;
    cin >> taskNum;

    if (taskNum > 0 && taskNum <= tasks.size()) {
        tasks.erase(tasks.begin() + taskNum - 1);
        cout << "[SUCCESS] Task deleted!\n";
    } else {
        cout << "[ERROR] Invalid task number.\n";
    }
}

int main() {
    vector<Task> tasks;
    loadTasks(tasks);

    int choice;
    do {
        displayMenu();
        if (!(cin >> choice)) {
            cout << "[ERROR] Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (choice) {
            case 1:
                viewTasks(tasks);
                break;
            case 2:
                addTask(tasks);
                break;
            case 3:
                completeTask(tasks);
                break;
            case 4:
                deleteTask(tasks);
                break;
            case 5:
                cout << "Saving and exiting... Goodbye!\n";
                saveTasks(tasks);
                break;
            default:
                cout << "[ERROR] Invalid option. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}
