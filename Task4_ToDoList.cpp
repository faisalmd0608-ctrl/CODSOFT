#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Task {
    string description;
    bool completed;
};

// Global list to store tasks
vector<Task> taskList;

void addTask() {
    cout << "Enter the task description: ";
    string desc;
    cin.ignore(); // Clear input buffer
    getline(cin, desc); // Allow spaces in task name
    
    Task newTask;
    newTask.description = desc;
    newTask.completed = false;
    
    taskList.push_back(newTask);
    cout << "Task added successfully!\n";
}

void viewTasks() {
    cout << "\n--- YOUR TO-DO LIST ---\n";
    if (taskList.empty()) {
        cout << "List is empty.\n";
        return;
    }
    
    for (int i = 0; i < taskList.size(); i++) {
        cout << i + 1 << ". " << taskList[i].description 
             << " [" << (taskList[i].completed ? "Completed" : "Pending") << "]" << endl;
    }
}

void markCompleted() {
    viewTasks();
    if (taskList.empty()) return;

    cout << "Enter task number to mark as completed: ";
    int num;
    cin >> num;

    if (num > 0 && num <= taskList.size()) {
        taskList[num - 1].completed = true;
        cout << "Task marked as completed!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

void removeTask() {
    viewTasks();
    if (taskList.empty()) return;

    cout << "Enter task number to remove: ";
    int num;
    cin >> num;

    if (num > 0 && num <= taskList.size()) {
        taskList.erase(taskList.begin() + (num - 1));
        cout << "Task removed successfully!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

int main() {
    int choice;
    
    do {
        cout << "\n========================\n";
        cout << "    TO-DO LIST MANAGER    \n";
        cout << "========================\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: markCompleted(); break;
            case 4: removeTask(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}