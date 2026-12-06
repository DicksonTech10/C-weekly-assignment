#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // 1D array: weekly revenue
    double revenue[7], totalRevenue = 0;
    cout << "Enter revenue for 7 days:\n";
    for (int day = 0; day < 7; ++day) {
        cout << "Day " << day + 1 << ": ";
        cin >> revenue[day];
        totalRevenue += revenue[day];
    }
    cout << "Total weekly revenue: " << totalRevenue << '\n';
    cout << "Average daily revenue: " << totalRevenue / 7.0 << '\n';

    // 2D array: occupancy for one branch
    int occupancy[5][10];
    cout << "\nEnter occupancy for 5 floors, 10 rooms each (1 occupied, 0 vacant):\n";
    for (int floor = 0; floor < 5; ++floor) {
        int occupied = 0;
        for (int room = 0; room < 10; ++room) {
            cout << "Floor " << floor + 1 << ", room " << room + 1 << ": ";
            cin >> occupancy[floor][room];
            if (occupancy[floor][room] != 0 && occupancy[floor][room] != 1) {
                cout << "Invalid value. Enter 0 or 1: ";
                cin >> occupancy[floor][room];
            }
            occupied += occupancy[floor][room];
        }
        cout << "Floor " << floor + 1 << " occupied: " << occupied
             << ", vacant: " << 10 - occupied << '\n';
    }

    // 3D array: occupancy for three branches
    int chain[3][5][10];
    srand(static_cast<unsigned>(time(nullptr)));
    int totalOccupied = 0;
    for (int branch = 0; branch < 3; ++branch) {
        for (int floor = 0; floor < 5; ++floor) {
            for (int room = 0; room < 10; ++room) {
                chain[branch][floor][room] = rand() % 2;
                totalOccupied += chain[branch][floor][room];
            }
        }
    }
    cout << "\nTotal occupied rooms across 3 simulated branches: "
         << totalOccupied << '\n';
    return 0;
}
