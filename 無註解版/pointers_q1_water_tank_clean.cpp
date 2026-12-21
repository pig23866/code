#include <iostream>
using namespace std;
int main() {
    int waterLevel;
    int* ptr = &waterLevel;
    cout << "Enter current water level: ";
    cin >> waterLevel;
    if (waterLevel < 0 || waterLevel > 1000) {
        cout << "Invalid Water Level" << endl;
        return 0;
    }
    cout << "===== Water Tank Control =====" << endl;
    cout << "Original Water Level: " << *ptr << " L" << endl;
    if (*ptr < 300) {
        cout << "Water Level Too Low!" << endl;
        cout << "Refilling Water Tank..." << endl;
        *ptr = 800;
    } else {
        cout << "Water Level Normal." << endl;
    }
    cout << endl;
    cout << "Updated Water Level: " << waterLevel << " L" << endl;
    return 0;
}
