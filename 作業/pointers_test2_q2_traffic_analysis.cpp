#include <iostream>
#include <iomanip>
using namespace std;

// 計算總車流量（使用指標運算 *(ptr + i)）
int calculateTotal(const int* ptr, int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += *(ptr + i);
    }
    return total;
}

// 計算平均車流量（使用指標運算 *(ptr + i)）
double calculateAverage(const int* ptr, int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += *(ptr + i);
    }
    return static_cast<double>(total) / n;
}

// 找出最高車流量時段編號（1~N），並列時選最早時段（使用指標運算 *(ptr + i)）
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
    int n;
    int traffic[24];

    cout << "===== Traffic Monitoring System =====" << endl;
    cout << "Enter number of hours: ";
    cin >> n;

    // 驗證時段數量 N（1 ~ 24）
    while (n < 1 || n > 24) {
        cout << "Invalid number! Please enter hours (1-24): ";
        cin >> n;
    }

    cout << endl;

    // 輸入各時段車流量（須為非負整數）
    for (int i = 0; i < n; i++) {
        cout << "Hour " << (i + 1) << " traffic: ";
        cin >> traffic[i];
        while (traffic[i] < 0) {
            cout << "Invalid traffic! Must be non-negative. Hour " << (i + 1) << " traffic: ";
            cin >> traffic[i];
        }
    }

    // 輸出各時段交通狀況並統計 Heavy Traffic 時段數
    int heavyHours = 0;
    cout << endl;
    cout << "===== Traffic Report =====" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Hour " << (i + 1) << ": " << traffic[i] << " - ";
        if (traffic[i] < 500) {
            cout << "Smooth" << endl;
        } else if (traffic[i] < 1000) {
            cout << "Moderate" << endl;
        } else {
            cout << "Heavy Traffic" << endl;
            heavyHours++;
        }
    }

    int total = calculateTotal(traffic, n);
    double average = calculateAverage(traffic, n);
    int peakHour = findPeakHour(traffic, n);

    cout << endl;
    cout << "===== Traffic Statistics =====" << endl;
    cout << "Total Vehicles: " << total << endl;
    cout << "Average Vehicles: " << fixed << setprecision(2) << average << endl;
    cout << "Peak Hour: Hour " << peakHour << endl;
    cout << "Peak Traffic: " << traffic[peakHour - 1] << endl;
    cout << "Heavy Traffic Hours: " << heavyHours << endl;

    return 0;
}
