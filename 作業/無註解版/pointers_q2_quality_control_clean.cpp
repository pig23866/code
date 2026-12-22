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
