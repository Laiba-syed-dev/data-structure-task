
#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Insert node at end
void insertEnd(Node*& head, int value) {
    Node* newNode = new Node(value);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Display linked list
void display(Node* head) {
    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// Function to swap two nodes
void swapNodes(Node*& head, int x, int y) {
    if (x == y) {
        cout << "Both values are same." << endl;
        return;
    }

    Node *prevX = nullptr, *currX = head;
    Node *prevY = nullptr, *currY = head;

    // Search for first value
    while (currX != nullptr && currX->data != x) {
        prevX = currX;
        currX = currX->next;
    }

    // Search for second value
    while (currY != nullptr && currY->data != y) {
        prevY = currY;
        currY = currY->next;
    }

    // Check if both values exist
    if (currX == nullptr || currY == nullptr) {
        cout << "One or both values not found." << endl;
        return;
    }

    // Update previous node of X
    if (prevX != nullptr) {
        prevX->next = currY;
    } else {
        head = currY;
    }

    // Update previous node of Y
    if (prevY != nullptr) {
        prevY->next = currX;
    } else {
        head = currX;
    }

    // Swap next pointers of both nodes
    Node* temp = currX->next;
    currX->next = currY->next;
    currY->next = temp;

    cout << "Nodes swapped successfully." << endl;
}

int main() {
    Node* head = nullptr;
    int n, value, x, y;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;
        insertEnd(head, value);
    }

    cout << "\nOriginal List: ";
    display(head);

    cout << "Enter first value to swap: ";
    cin >> x;

    cout << "Enter second value to swap: ";
    cin >> y;

    swapNodes(head, x, y);

    cout << "Updated List: ";
    display(head);

    return 0;
}

