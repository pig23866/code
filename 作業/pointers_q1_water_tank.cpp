/*
 * 題目來源：題目/C++程式設計_Pointers情境題_題目卷.pdf
 * 題號與名稱：第一題｜智慧水塔水位控制系統（Easy，15 分）
 * 情境說明：水塔最大容量 1000 公升；當水量低於 300 公升時，必須自動補水至 800 公升。
 * 程式要求：
 *   1. 宣告整數變數 waterLevel，輸入目前水量（0～1000 公升）；超出範圍輸出 Invalid Water Level。
 *   2. 宣告指標 int* ptr，利用 & 取得 waterLevel 位址並指向該變數。
 *   3. 水量低於 300 時透過 *ptr 修改為 800（禁止直接使用 waterLevel = 800），否則維持原值。
 *   4. 顯示補水前後水量（不必輸出記憶體位址）。
 */
#include <iostream>
using namespace std;
int main() {
    int waterLevel;
    int* ptr = &waterLevel; // 使用 & 取得 waterLevel 的記憶體位址
    cout << "Enter current water level: ";
    cin >> waterLevel;
    // 驗證輸入是否在 0 ~ 1000 範圍內
    if (waterLevel < 0 || waterLevel > 1000) {
        cout << "Invalid Water Level" << endl;
        return 0;
    }
    cout << "===== Water Tank Control =====" << endl;
    cout << "Original Water Level: " << *ptr << " L" << endl;
    if (*ptr < 300) {
        cout << "Water Level Too Low!" << endl;
        cout << "Refilling Water Tank..." << endl;
        *ptr = 800; // 透過解參考運算子 *ptr 修改變數值
    } else {
        cout << "Water Level Normal." << endl;
    }
    cout << endl;
    cout << "Updated Water Level: " << waterLevel << " L" << endl;
    return 0;
}
