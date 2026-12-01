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
