/*
 * 題目來源：題目/C++_Pointers_Medium_情境題_題目卷.pdf
 * 題號與名稱：第一題｜無人機電池電量管理系統（Medium，25 分）
 * 情境說明：每飛行 1 分鐘消耗 4% 電量；電量不足不允許起飛，飛行成功後更新剩餘電量並檢查電池狀態。
 * 程式要求：
 *   1. 輸入電量 battery（0～100）與飛行時間 minutes（正整數）；不合法則輸出 Invalid Input 並結束。
 *   2. 實作 bool executeFlight(int* battery, int minutes)：不足回傳 false 且電量不變；足夠則透過 *battery 扣電回傳 true。
 *   3. 實作 void checkBattery(const int* battery)：依剩餘電量顯示 Battery Normal (>=20%)、Low Battery Warning (1~19%) 或 Battery Empty (0%)。
 *   4. 使用 &battery 傳遞位址，不得在 main() 中直接扣除電量。
 */
#include <iostream>
using namespace std;

// 執行飛行：電量足夠則透過 *battery 扣除耗電量並回傳 true；不足則回傳 false 且不改變電量
bool executeFlight(int* battery, int minutes) {
    int consumption = minutes * 4;
    if (*battery < consumption) {
        return false;
    }
    *battery -= consumption;
    return true;
}
// 檢查並顯示電池狀態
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

    // 驗證輸入範圍：battery 須為 0~100，minutes 須為正整數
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
