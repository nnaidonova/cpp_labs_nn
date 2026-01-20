#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    int b[100];
    cout << "Enter array B elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    int maxVal = b[0], minVal = b[0];
    int idxMax = 0, idxMin = 0;

    for (int i = 1; i < n; i++) {
        if (b[i] > maxVal) {
            maxVal = b[i];
            idxMax = i;
        }
        if (b[i] < minVal) {
            minVal = b[i];
            idxMin = i;
        }
    }

    cout << "Max = " << maxVal << ", index = " << idxMax << endl;
    cout << "Min = " << minVal << ", index = " << idxMin << endl;

    if (idxMax > idxMin) {
        cout << "Result (bigger index): Max = " << maxVal << " (index " << idxMax << ")" << endl;
    } else {
        cout << "Result (bigger index): Min = " << minVal << " (index " << idxMin << ")" << endl;
    }

    return 0;
}
/*
Завдання 2 (варіант 12) — тестові дані
Вхідні дані №1
N = 7  
B = 5 2 9 9 -3 4 1

Очікувано:
max = 9, idxMax = 2 (перша 9)
min = -3, idxMin = 4
Порівняння індексів: 4 > 2 → вивести min (-3)

Вхідні дані №2
N = 6  
B = -10 3 7 2 7 -1

Очікувано:
max = 7, idxMax = 2
min = -10, idxMin = 0
2 > 0 → вивести max (7)
*/