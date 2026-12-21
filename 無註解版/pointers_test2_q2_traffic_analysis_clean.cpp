#include <iostream>
#include <iomanip>
using namespace std;

int calculateTotal(const int* ptr, int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += *(ptr + i);
    }
    return total;
}

double calculateAverage(const int* ptr, int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += *(ptr + i);
    }
    return (double)total / n;
}

int findPeakHour(const int* ptr, int n) {
    int peakIndex = 0;
    for (int i = 1; i < n; i++) {
        if (*(ptr + i) > *(ptr + peakIndex)) {
            peakIndex = i;
        }
    }
    return peakIndex + 1;
}

int main() {
    int n, traffic[24];

    cout << "===== Traffic Monitoring System =====" << endl;
    cout << "Enter number of hours: ";
    cin >> n;
    while (n < 1 || n > 24) {
        cout << "Invalid input" << endl;
        cout << "Enter number of hours: ";
        cin >> n;
    }

    cout << endl;
    for (int i = 0; i < n; i++) {
        cout << "Hour " << i + 1 << " traffic: ";
        cin >> traffic[i];
        if (traffic[i] < 0) {
            cout << "Invalid input" << endl;
            i--;
        }
    }

    int heavyHours = 0;
    cout << endl;
    cout << "===== Traffic Report =====" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Hour " << i + 1 << ": " << traffic[i] << " - ";
        if (traffic[i] < 500) {
            cout << "Smooth" << endl;
        } else if (traffic[i] < 1000) {
            cout << "Moderate" << endl;
        } else {
            cout << "Heavy Traffic" << endl;
            heavyHours++;
        }
    }

    int peakHour = findPeakHour(traffic, n);

    cout << endl;
    cout << "===== Traffic Statistics =====" << endl;
    cout << "Total Vehicles: " << calculateTotal(traffic, n) << endl;
    cout << "Average Vehicles: " << fixed << setprecision(2) << calculateAverage(traffic, n) << endl;
    cout << "Peak Hour: Hour " << peakHour << endl;
    cout << "Peak Traffic: " << traffic[peakHour - 1] << endl;
    cout << "Heavy Traffic Hours: " << heavyHours << endl;

    return 0;
}
