#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string name;
    bool completed;
};

void addTask(vector<Task> &tasks) {
    Task t;
    cout << "Enter task name: ";
    cin.ignore();
    getline(cin, t.name);
    t.completed = false;
    tasks.push_back(t);
    cout << "Task Added Successfully!\n";
}

void viewTasks(const vector<Task> &tasks) {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }
    cout << "\n--- To-Do List ---\n";
    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].name 
             << " [" << (tasks[i].completed ? "Completed" : "Pending") << "]\n";
    }
}

void markCompleted(vector<Task> &tasks) {
    int n;
    viewTasks(tasks);
    cout << "Enter task number to mark completed: ";
    cin >> n;

    if (n < 1 || n > tasks.size()) {
        cout << "Invalid task number!\n";
        return;
    }

    tasks[n - 1].completed = true;
    cout << "Task marked as completed!\n";
}

void removeTask(vector<Task> &tasks) {
    int n;
    viewTasks(tasks);
    cout << "Enter task number to remove: ";
    cin >> n;

    if (n < 1 || n > tasks.size()) {
        cout << "Invalid task number!\n";
        return;
    }

    tasks.erase(tasks.begin() + (n - 1));
    cout << "Task removed successfully!\n";
}

int main() {
    vector<Task> tasks;
    int choice;

    while (true) {
        cout << "\n--- TO-DO LIST MENU ---\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addTask(tasks); break;
            case 2: viewTasks(tasks); break;
            case 3: markCompleted(tasks); break;
            case 4: removeTask(tasks); break;
            case 5: return 0;
            default: cout << "Invalid choice! Try again.\n";
        }
    }
}
