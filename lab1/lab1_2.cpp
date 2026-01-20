#include <iostream>
#include <cmath>
#include <cctype> // toupper

int main() {
    double x;
    char type;

    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Enter work type (A/B/V): ";
    std::cin >> type;
    type = (char)std::toupper((unsigned char)type);

    // F(x) for variant 12 (angles in radians)
    double Fx = std::pow(std::cos(x), 3.0) / 2.1
              + std::pow(std::cos(x), 2.0) / 1.1
              - 8.3 * std::sin(3.0 * x + 1.0);

    double gross = 0.0;  // нарахована сума
    double rate  = 0.0;  // ставка податку

    if (type == 'A') {
        gross = 100.0 * std::fabs(Fx + 50.0);
        rate = 0.10;
    } else if (type == 'B') {
        gross = 150.0 * std::fabs(Fx + 100.0);
        rate = 0.15;
    } else if (type == 'V') {
        gross = 100.0 * std::fabs(Fx + 135.0);
        rate = 0.20;
    } else {
        std::cout << "Error: unknown type. Use A, B or V.\n";
        return 0;
    }

    double tax = gross * rate;        // сума податку
    double toPay = gross - tax;       // сума до видачі

    std::cout.setf(std::ios::fixed);

    std::cout.precision(6);
    std::cout << "F(x) = " << Fx << "\n";

    std::cout.precision(2);
    std::cout << "Gross (Y) = " << gross << "\n";
    std::cout << "Tax       = " << tax << "\n";
    std::cout << "To pay    = " << toPay << "\n";
    return 0;
}


 /* Тестові значення
- x = 1.0, type = A
- x = 1.0, type = B
- x = 1.0, type = V
- x = 0.0, type = A
- x = 0.0, type = B
- x = 2.0, type = A
- x = 2.0, type = B
- x = 2.0, type = V
- x = 1.0, type = a
- x = 2.0, type = v
- x = 1.0, type = X
*/