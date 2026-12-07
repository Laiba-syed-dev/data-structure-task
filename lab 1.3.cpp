#include <iostream>
using namespace std;

const int CAPACITY = 100;

int main() {
    int values[CAPACITY];
    int size, target;

    cout << "How many values do you want to enter? ";
    cin >> size;

    if (size < 1 || size > CAPACITY) {
        cout << "Enter a list size from 1 to " << CAPACITY << ".\n";
        return 1;
    }

    for (int i = 0; i < size; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> values[i];
    }

    cout << "Enter the value to search for: ";
    cin >> target;

    int index = 0;
    while (index < size && values[index] != target) {
        index++;
    }

    if (index < size) {
        cout << target << " found at position " << index + 1 << ".\n";
    } else {
        cout << target << " was not found in the list.\n";
    }

    return 0;
}
