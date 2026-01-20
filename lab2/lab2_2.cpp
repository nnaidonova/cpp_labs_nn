#include <iostream>
using namespace std;

int main() {
    double a;
    double product = 1.0;
    int negCount = 0;
    bool posFound = false;

    cout << "Enter 11 numbers:" << endl;

    for (int i = 1; i <= 11; i++) {
        cin >> a;

        if (a > 0) {
            product *= a;
            posFound = true;
        } else if (a < 0) {
            negCount++;
        }
        // якщо a == 0, нічого не змінюємо
    }

    cout << "Count of negative numbers: " << negCount << endl;

    if (posFound) {
        cout << "Product of positive numbers: " << product << endl;
    } else {
        cout << "No positive numbers. Product = 0" << endl;
    }

    return 0;
}
 // 2  -3  4  0  -1  5  -6  3  0  -2  1
 // 1  2  3  4  5  6  7  8  9  10  11
 // -1  -2  -3  -4  -5  -6  -7  -8  -9  -10  -11
 //0  -2  0  -4  -6  0  -1  -3  0  -5  -7