#include <iostream>
using namespace std;

int main() {
    int start, stop;
    long long sum = 0;

    cout << "Enter starting value: ";
    cin >> start;
    cout << "Enter stopping value: ";
    cin >> stop;

    if (start > stop) {
        cout << "The starting value must be less than or equal to the stopping value.\n";
        return 1;
    }

    for (int x = start; x <= stop; x++) {
        sum += 1LL * x * x;
    }

    cout << "Sum of squares = " << sum << '\n';
    return 0;
}
