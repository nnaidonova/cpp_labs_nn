#include <iostream>
#include <cmath>

int main() {
    double x, y;
    const double a = 1.5;
    const double eps = 1e-9;           // допуск для порівняння з 1.3
    const double pi = acos(-1.0);      // π

    std::cout << "Enter x: ";
    std::cin >> x;

    if (x < 1.3 - eps) {
        // y = pi*x^2 - 7/x^2
        if (fabs(x) < eps) {
            std::cout << "Error: division by zero (x = 0)\n";
            return 0;
        }
        y = pi * x * x - 7.0 / (x * x);
    }
    else if (fabs(x - 1.3) <= eps) {
        // y = a*x^3 + 7/sqrt(x)
        if (x <= 0) {
            std::cout << "Error: x must be > 0 for sqrt(x)\n";
            return 0;
        }
        y = a * x * x * x + 7.0 / sqrt(x);
    }
    else {
        // y = lg(x + 7*sqrt(x)) = log10(...)
        if (x < 0) {
            std::cout << "Error: x must be >= 0 for sqrt(x)\n";
            return 0;
        }
        double arg = x + 7.0 * sqrt(x);
        if (arg <= 0) {
            std::cout << "Error: log argument must be > 0\n";
            return 0;
        }
        y = log10(arg);
    }

    std::cout.setf(std::ios::fixed);
    std::cout.precision(6);
    std::cout << "y = " << y << std::endl;

    return 0;
}


/* Тестові значення
- x = 1.0
- x = -2.0
- x = 0.0
- x = 1.3
- x = 1.3000000001
- x = 2.0
- x = 1.31
- x = -1.0 */
