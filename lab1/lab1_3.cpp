#include <iostream>
#include <cctype>   // toupper

int main() {
    char ch;
    long long population = 0;
    int cities = 0;

    std::cout << "Enter first letter of country name (U/P/G/F): ";
    std::cin >> ch;

    ch = (char)std::toupper((unsigned char)ch);

    switch (ch) {
        case 'U':
            std::cout << "Country: Ukraine\n";
            population = 36000000; // приклад
            cities = 400;          // приклад
            break;

        case 'P':
            std::cout << "Country: Poland\n";
            population = 38000000; // приклад
            cities = 900;          // приклад
            break;

        case 'G':
            std::cout << "Country: Germany\n";
            population = 83000000; // приклад
            cities = 2000;         // приклад
            break;

        case 'F':
            std::cout << "Country: France\n";
            population = 68000000; // приклад
            cities = 35000;        // приклад
            break;

        default:
            std::cout << "Unknown country letter: " << ch << "\n";
            return 0;
    }

    std::cout << "Population: " << population << "\n";
    std::cout << "Cities: " << cities << "\n";

    return 0;
}


 /* Тестові значення
- ch = U
- ch = P
- ch = G
- ch = F
- ch = I
- ch = S
- ch = J
- ch = u
- ch = g
- ch = X
*/