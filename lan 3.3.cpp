
#include <iostream>
using namespace std;

// Singly linked list node
struct SNode {
    int data;
    SNode* next;

    SNode(int value) {
        data = value;
        next = nullptr;
    }
};

// Doubly linked list node
struct DNode {
    int data;
    DNode* next;
    DNode* prev;

    DNode(int value) {
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};

// Insert into singly linked list
void insertSingly(SNode*& head, int value) {
    SNode* newNode = new SNode(value);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    SNode* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Display singly linked list
void displaySingly(SNode* head) {
    SNode* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Convert singly linked list into doubly linked list
DNode* convertToDoubly(SNode* head) {
    DNode* newHead = nullptr;
    DNode* last = nullptr;

    SNode* temp = head;

    while (temp != nullptr) {
        // Create new doubly linked node
        DNode* newNode = new DNode(temp->data);

        // If list is empty
        if (newHead == nullptr) {
            newHead = newNode;
            last = newNode;
        } else {
            // Connect previous node with new node
            last->next = newNode;
            newNode->prev = last;

            // Update last node
            last = newNode;
        }

        // Move to next singly linked node
        temp = temp->next;
    }

    return newHead;
}

// Display doubly linked list
void displayDoubly(DNode* head) {
    DNode* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

int main() {
    SNode* head = nullptr;
    DNode* dHead = nullptr;

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;

        insertSingly(head, value);
    }

    cout << "\nSingly Linked List: ";
    displaySingly(head);

    // Convert singly list to doubly list
    dHead = convertToDoubly(head);

    cout << "\nConverted Doubly Linked List: ";
    displayDoubly(dHead);

    return 0;
}

