#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

void append(Node*& head, int value) {
    Node* newNode = new Node(value);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }
    current->next = newNode;
}

void display(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Set deleteEven to true to delete even values.
// Set deleteEven to false to delete odd values.
void deleteEvenOrOddValues(Node*& head, bool deleteEven) {
    Node* current = head;
    Node* previous = nullptr;

    while (current != nullptr) {
        bool shouldDelete = deleteEven
            ? current->data % 2 == 0
            : current->data % 2 != 0;

        if (shouldDelete) {
            Node* nodeToDelete = current;
            current = current->next;

            if (previous == nullptr) {
                head = current;
            } else {
                previous->next = current;
            }

            delete nodeToDelete;
        } else {
            previous = current;
            current = current->next;
        }
    }
}

void deleteList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;

    append(head, 10);
    append(head, 15);
    append(head, 20);
    append(head, 25);
    append(head, 30);

    cout << "Original list: ";
    display(head);

    int choice;
    cout << "Enter 1 to delete even values or 2 to delete odd values: ";
    cin >> choice;

    if (choice == 1) {
        deleteEvenOrOddValues(head, true);
    } else if (choice == 2) {
        deleteEvenOrOddValues(head, false);
    } else {
        cout << "Invalid choice." << endl;
    }

    cout << "Updated list: ";
    display(head);

    deleteList(head);
    return 0;
}
