#include <iostream>
#include <vector>
#include<string>
using namespace std;

int main() {
    vector<string> tasks;
    int choice;

    while (true) {
        cout << "\n1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Delete Task\n";
        cout << "4. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            string task;
            cout << "Enter task: ";
            cin.ignore();
            getline(cin, task);
            tasks.push_back(task);
        }
        else if (choice == 2) {
            cout << "\nTasks:\n";
            for (int i = 0; i < tasks.size(); i++) {
                cout << i + 1 << ". " << tasks[i] << endl;
            }
        }
        else if (choice == 3) {
            int num;
            cout << "Enter task number to delete: ";
            cin >> num;
            if (num > 0 && num <= tasks.size()) {
                tasks.erase(tasks.begin() + num - 1);
            }
            else {
                cout << "Invalid number!\n";
            }
        }
        else if (choice == 4) {
            break;
        }
        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
