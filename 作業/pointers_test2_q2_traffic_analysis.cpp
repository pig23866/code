/*
 * 題目來源：題目/C++_Pointers_Medium_情境題_題目卷.pdf
 * 題號與名稱：第二題｜智慧交通車流量分析系統（Medium，25 分）
 * 情境說明：分析各時段車流量（0~499 Smooth、500~999 Moderate、>=1000 Heavy Traffic），並計算總量、平均與尖峰時段。
 * 程式要求與限制：
 *   1. 輸入時段數量 N（1～24），使用陣列 traffic[24] 儲存非負整數車流量。
 *   2. 實作 calculateTotal(const int* ptr, int n)、calculateAverage(const int* ptr, int n)、findPeakHour(const int* ptr, int n)。
 *   3. 上述三個函式內必須使用 *(ptr + i) 讀取陣列元素，不得使用 ptr[i]。
 *   4. 輸出各時段交通狀況、總車流量、平均車流量（小數點後兩位）、尖峰時段（並列選最早）及 Heavy Traffic 時段數。
 *   5. 不得使用 vector、struct 或 class。
 */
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
