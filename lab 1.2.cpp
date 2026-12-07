#include <iostream>
using namespace std;

const int CAPACITY = 100;

class ArrayList {
private:
    int values[CAPACITY];
    int size;

public:
    ArrayList() : size(0) {}

    void display() const {
        if (size == 0) {
            cout << "The list is empty.\n";
            return;
        }

        cout << "List: ";
        for (int i = 0; i < size; i++) {
            cout << values[i] << ' ';
        }
        cout << '\n';
    }

    void insertAtEnd(int value) {
        if (size == CAPACITY) {
            cout << "The list is full.\n";
            return;
        }
        values[size++] = value;
    }

    void insertAtStart(int value) {
        if (size == CAPACITY) {
            cout << "The list is full.\n";
            return;
        }
        for (int i = size; i > 0; i--) {
            values[i] = values[i - 1];
        }
        values[0] = value;
        size++;
    }

    void insertAfter(int target, int value) {
        if (size == CAPACITY) {
            cout << "The list is full.\n";
            return;
        }

        for (int i = 0; i < size; i++) {
            if (values[i] == target) {
                for (int j = size; j > i + 1; j--) {
                    values[j] = values[j - 1];
                }
                values[i + 1] = value;
                size++;
                return;
            }
        }
        cout << "Value not found.\n";
    }

    void insertBefore(int target, int value) {
        if (size == CAPACITY) {
            cout << "The list is full.\n";
            return;
        }

        for (int i = 0; i < size; i++) {
            if (values[i] == target) {
                for (int j = size; j > i; j--) {
                    values[j] = values[j - 1];
                }
                values[i] = value;
                size++;
                return;
            }
        }
        cout << "Value not found.\n";
    }

    void deleteFromEnd() {
        if (size == 0) {
            cout << "The list is empty.\n";
            return;
        }
        size--;
    }

    void deleteFromStart() {
        if (size == 0) {
            cout << "The list is empty.\n";
            return;
        }
        for (int i = 0; i < size - 1; i++) {
            values[i] = values[i + 1];
        }
        size--;
    }

    void deleteValue(int target) {
        for (int i = 0; i < size; i++) {
            if (values[i] == target) {
                for (int j = i; j < size - 1; j++) {
                    values[j] = values[j + 1];
                }
                size--;
                return;
            }
        }
        cout << "Value not found.\n";
    }
};

int main() {
    ArrayList list;
    int choice, value, target;

    do {
        cout << "\n1. Insert at end\n"
             << "2. Insert at start\n"
             << "3. Insert after a value\n"
             << "4. Insert before a value\n"
             << "5. Display list\n"
             << "6. Delete from end\n"
             << "7. Delete from start\n"
             << "8. Delete a specific value\n"
             << "0. Exit\n"
             << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                list.insertAtEnd(value);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> value;
                list.insertAtStart(value);
                break;
            case 3:
                cout << "Enter the existing value and the new value: ";
                cin >> target >> value;
                list.insertAfter(target, value);
                break;
            case 4:
                cout << "Enter the existing value and the new value: ";
                cin >> target >> value;
                list.insertBefore(target, value);
                break;
            case 5:
                list.display();
                break;
            case 6:
                list.deleteFromEnd();
                break;
            case 7:
                list.deleteFromStart();
                break;
            case 8:
                cout << "Enter the value to delete: ";
                cin >> target;
                list.deleteValue(target);
                break;
            case 0:
                cout << "Goodbye.\n";
                break;
            default:
                cout << "Invalid option.\n";
        }
    } while (choice != 0);

    return 0;
}
