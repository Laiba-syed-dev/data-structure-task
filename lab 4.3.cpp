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

void deleteEvenPositionedNodes(Node*& head) {
    Node* current = head;
    Node* previous = nullptr;
    int position = 1;

    while (current != nullptr) {
        if (position % 2 == 0) {
            Node* nodeToDelete = current;
            current = current->next;
            previous->next = current;
            delete nodeToDelete;
        } else {
            previous = current;
            current = current->next;
        }

        position++;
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
    append(head, 20);
    append(head, 30);
    append(head, 40);
    append(head, 50);
    append(head, 60);

    cout << "Original list: ";
    display(head);

    deleteEvenPositionedNodes(head);

    cout << "After deleting even-positioned nodes: ";
    display(head);

    deleteList(head);
    return 0;
}
