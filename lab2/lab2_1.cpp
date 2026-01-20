#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    cout << "n: "<< n;
    cout << "\n: ";

    double x = 1.0;
    double y = 1.0;
    double S = 0.0;

    for (int k = 1; k <= n; k++) {
        S += x / (1.0 + fabs(y));

        // готуємо x_{k+1}, y_{k+1}, якщо вони ще потрібні
        if (k < n) {
            double x_prev = x;
            x = 0.3 * x_prev;   // x_{k+1}
            y = x_prev + y;     // y_{k+1} = x_k + y_k
        }
    }

    cout << fixed << setprecision(6);
    cout << "S = " << S << endl;

    return 0;
}
//5
//1
//10