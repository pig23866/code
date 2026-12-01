#include <iostream>
#include <iomanip>
using namespace std;

// 指標函式：透過解參考運算子 *size 直接修改原始陣列元素
void calibrateSize(int* size) {
    if (*size < 95) {
        *size = 95;
    } else if (*size > 105) {
        *size = 105;
    }
}

int main() {
    int n;
    int sizes[30];

    cout << "===== Production Quality Control =====" << endl;
    cout << "Enter number of products: ";
    cin >> n;

    // 驗證零件數量 N（1 ~ 30）
    while (n < 1 || n > 30) {
        cout << "Invalid number! Please enter N (1-30): ";
        cin >> n;
    }

    cout << endl;

    // 輸入各零件尺寸，並驗證必須大於 0
    for (int i = 0; i < n; i++) {
        cout << "Product " << (i + 1) << " size: ";
        cin >> sizes[i];
        while (sizes[i] <= 0) {
            cout << "Invalid size! Size must be greater than 0. Product " << (i + 1) << " size: ";
            cin >> sizes[i];
        }
    }

    // 校正前，統計不在 95 ~ 105 範圍內的零件數量
    int needCalibration = 0;
    for (int i = 0; i < n; i++) {
        if (sizes[i] < 95 || sizes[i] > 105) {
            needCalibration++;
        }
    }

    // 呼叫指標函式校正全部零件並輸出結果
    cout << endl;
    cout << "===== Calibration Results =====" << endl;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        calibrateSize(&sizes[i]); // 依題目要求傳入陣列元素位址
        cout << "Product " << (i + 1) << ": " << sizes[i] << " mm" << endl;
        sum += sizes[i];
    }

    // 計算校正後的平均尺寸（顯示至小數點後兩位）
    double average = static_cast<double>(sum) / n;

    cout << endl;
    cout << "===== Quality Report =====" << endl;
    cout << "Products Requiring Calibration: " << needCalibration << endl;
    cout << "Average Size After Calibration: " << fixed << setprecision(2) << average << " mm" << endl;

    return 0;
}
