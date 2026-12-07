#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

int josephus(int n, int k) {
    if (n <= 0 || k <= 0) {
        return -1;
    }

    // Build a circular linked list containing 1 through n.
    Node* head = new Node(1);
    Node* tail = head;

    for (int i = 2; i <= n; i++) {
        tail->next = new Node(i);
        tail = tail->next;
    }
    tail->next = head;

    Node* previous = tail;
    Node* current = head;

    while (current->next != current) {
        // Move k - 1 steps so current points to the person removed.
        for (int count = 1; count < k; count++) {
            previous = current;
            current = current->next;
        }

        previous->next = current->next;
        delete current;
        current = previous->next;
    }

    int survivor = current->data;
    delete current;
    return survivor;
}

int main() {
    int n, k;

    cout << "Enter the number of people: ";
    cin >> n;
    cout << "Enter the counting interval: ";
    cin >> k;

    int survivor = josephus(n, k);

    if (survivor == -1) {
        cout << "Enter positive numbers for both inputs." << endl;
    } else {
        cout << "The last remaining person is at position "
             << survivor << "." << endl;
    }

    return 0;
}
