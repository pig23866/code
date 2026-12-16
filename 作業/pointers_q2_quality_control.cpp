/*
 * 題目來源：題目/C++程式設計_Pointers情境題_題目卷.pdf
 * 題號與名稱：第二題｜工廠生產線品質校正系統（Medium，25 分）
 * 情境說明：零件合格範圍為 95～105 mm；模擬校正資料：小於 95 改為 95，大於 105 改為 105，其餘不變。
 * 程式要求與限制：
 *   1. 輸入零件數量 N（1～30），使用 sizes[30] 儲存尺寸（須大於 0）。
 *   2. 實作 void calibrateSize(int* size)，透過 *size 修改原始資料，並以 calibrateSize(&sizes[i]) 呼叫。
 *   3. 校正前統計不在 95～105 範圍內的零件數，校正後輸出各尺寸與平均尺寸（小數點後兩位）。
 *   4. 必須使用 sizes[30]、for 迴圈與 void calibrateSize(int* size)；不得使用 vector、struct 或 class。
 */
#include <iostream>
#include <iomanip>
using namespace std;

void calibrateSize(int* size) {
    if (*size < 95) {
        *size = 95;
    } else if (*size > 105) {
        *size = 105;
    }
}

int main() {
    int n, sizes[30];
    int needCalibration = 0;
    double sum = 0;

    cout << "===== Production Quality Control =====" << endl;
    cout << "Enter number of products: ";
    cin >> n;
    if (n < 1 || n > 30) {
        return 0;
    }

    cout << endl;
    for (int i = 0; i < n; i++) {
        cout << "Product " << i + 1 << " size: ";
        cin >> sizes[i];
        if (sizes[i] <= 0) {
            return 0;
        }
        if (sizes[i] < 95 || sizes[i] > 105) {
            needCalibration++;
        }
    }

    cout << endl;
    cout << "===== Calibration Results =====" << endl;
    for (int i = 0; i < n; i++) {
        calibrateSize(&sizes[i]);
        cout << "Product " << i + 1 << ": " << sizes[i] << " mm" << endl;
        sum += sizes[i];
    }

    cout << endl;
    cout << "===== Quality Report =====" << endl;
    cout << "Products Requiring Calibration: " << needCalibration << endl;
    cout << "Average Size After Calibration: " << fixed << setprecision(2) << sum / n << " mm" << endl;

    return 0;
}
