#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Vehicle information
struct Vehicle {
    int id;
    int fuel;
    int time;
    int passengers;
};

// Highest fuel first
struct FuelPriority {
    bool operator()(Vehicle a, Vehicle b) {
        return a.fuel < b.fuel;
    }
};

// Lowest arrival time first
struct TimePriority {
    bool operator()(Vehicle a, Vehicle b) {
        return a.time > b.time;
    }
};

// Highest passenger count first
struct PassengerPriority {
    bool operator()(Vehicle a, Vehicle b) {
        return a.passengers < b.passengers;
    }
};

int main() {

    priority_queue<
        Vehicle,
        vector<Vehicle>,
        FuelPriority
    > fuelQueue;

    priority_queue<
        Vehicle,
        vector<Vehicle>,
        TimePriority
    > timeQueue;

    priority_queue<
        Vehicle,
        vector<Vehicle>,
        PassengerPriority
    > passengerQueue;

    int n;

    cout << "Enter number of vehicles: ";
    cin >> n;

    for (int i = 0; i < n; i++) {

        Vehicle v;

        v.id = i + 1;

        cout << "\nVehicle " << v.id << endl;

        cout << "Enter fuel (litres): ";
        cin >> v.fuel;

        cout << "Enter arrival time: ";
        cin >> v.time;

        cout << "Enter passenger count: ";
        cin >> v.passengers;

        fuelQueue.push(v);
        timeQueue.push(v);
        passengerQueue.push(v);
    }

    // Fuel-wise priority
    cout << "\n--- Fuel-wise Priority ---\n";

    while (!fuelQueue.empty()) {

        Vehicle v = fuelQueue.top();

        cout << "Vehicle " << v.id
             << " | Fuel: " << v.fuel << " litres\n";

        fuelQueue.pop();
    }

    // Time-wise priority
    cout << "\n--- Time-wise Priority ---\n";

    while (!timeQueue.empty()) {

        Vehicle v = timeQueue.top();

        cout << "Vehicle " << v.id
             << " | Arrival Time: " << v.time << endl;

        timeQueue.pop();
    }

    // Passenger-wise priority
    cout << "\n--- Passenger-wise Priority ---\n";

    while (!passengerQueue.empty()) {

        Vehicle v = passengerQueue.top();

        cout << "Vehicle " << v.id
             << " | Passengers: " << v.passengers << endl;

        passengerQueue.pop();
    }

    return 0;
}
