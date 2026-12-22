#include <iostream>
using namespace std;

bool executeFlight(int* battery, int minutes) {
    int consumption = minutes * 4;
    if (*battery < consumption) {
        return false;
    }
    *battery -= consumption;
    return true;
}

void checkBattery(const int* battery) {
    if (*battery >= 20) {
        cout << "Battery Normal" << endl;
    } else if (*battery >= 1) {
        cout << "Low Battery Warning" << endl;
    } else {
        cout << "Battery Empty" << endl;
    }
}

int main() {
    int battery, minutes;

    cout << "Enter battery level: ";
    cin >> battery;
    cout << "Enter flight minutes: ";
    cin >> minutes;

    if (battery < 0 || battery > 100 || minutes <= 0) {
        cout << "Invalid Input" << endl;
        return 0;
    }

    int consumption = minutes * 4;

    cout << endl;
    cout << "===== Drone Battery System =====" << endl;
    cout << "Initial Battery: " << battery << "%" << endl;
    cout << "Flight Time: " << minutes << " minutes" << endl;
    cout << "Power Consumption: " << consumption << "%" << endl;
    cout << endl;
    if (executeFlight(&battery, minutes)) {
        cout << "Flight Completed!" << endl;
        cout << "Remaining Battery: " << battery << "%" << endl;
        cout << "Battery Status: ";
        checkBattery(&battery);
    } else {
        cout << "Flight Denied!" << endl;
        cout << "Insufficient Battery." << endl;
        cout << "Remaining Battery: " << battery << "%" << endl;
    }

    return 0;
}
