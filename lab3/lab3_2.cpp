#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// f(x) = x - 3*e^(-3x) - 1
float fPtr(const float* x)
{
    return (*x) - 3.0f * expf(-3.0f * (*x)) - 1.0f;
}

// Метод перебору: шукає інтервал [x; x+h], де є зміна знаку
// a,b,h -> вхід; root -> вихід; found -> вихід (1/0)
void scanMethod(const float* a, const float* b, const float* h, float* root, int* found)
{
    float x = *a;
    *found = 0;

    while (x + (*h) <= *b)
    {
        float x2 = x + (*h);
        float fx = fPtr(&x);
        float fx2 = fPtr(&x2);

        if (fx * fx2 <= 0.0f)
        {
            *root = x;     // лівий кінець інтервалу, де є корінь
            *found = 1;
            return;
        }
        x = x2;
    }
}

// Метод хорд (секущих) на [a;b], де f(a)*f(b) <= 0
// a,b,eps -> вхід; root -> вихід; iters -> вихід
void chordMethod(const float* a, const float* b, const float* eps, float* root, int* iters)
{
    float left = *a;
    float right = *b;

    float fL = fPtr(&left);
    float fR = fPtr(&right);

    *iters = 0;

    // якщо випадково f(left) == 0 або f(right) == 0
    if (fabsf(fL) < *eps) { *root = left; return; }
    if (fabsf(fR) < *eps) { *root = right; return; }

    float c = left;

    while (true)
    {
        // захист від ділення на нуль
        float denom = (fR - fL);
        if (fabsf(denom) < 1e-12f)
        {
            *root = c;
            return;
        }

        c = left - fL * (right - left) / denom;
        float fC = fPtr(&c);

        (*iters)++;

        if (fabsf(fC) < *eps)
        {
            *root = c;
            return;
        }

        // звужуємо відрізок
        if (fL * fC < 0.0f)
        {
            right = c;
            fR = fC;
        }
        else
        {
            left = c;
            fL = fC;
        }

        // простий стоп-запобіжник, щоб не зациклитися
        if (*iters > 100000)
        {
            *root = c;
            return;
        }
    }
}

int main()
{
    float a, b, h, eps;

    // Тестовий приклад (можна вводити з клавіатури)
    // Рекомендований інтервал: [1.0; 1.2]
    cout << "Enter a b h eps: ";
    cin >> a >> b >> h >> eps;

    float fa = fPtr(&a);
    float fb = fPtr(&b);

    cout << fixed << setprecision(6);
    cout << "f(a)=" << fa << "  f(b)=" << fb << "\n";

    if (fa * fb > 0.0f)
    {
        cout << "No guaranteed root on [a;b] (f(a)*f(b) > 0)\n";
        return 0;
    }

    // 1) Перебір
    float rootScan = 0.0f;
    int found = 0;
    scanMethod(&a, &b, &h, &rootScan, &found);

    if (found)
        cout << "Scan: root in [" << rootScan << "; " << (rootScan + h) << "]\n";
    else
        cout << "Scan: interval with sign change not found\n";

    // 2) Хорди
    float rootChord = 0.0f;
    int iters = 0;
    chordMethod(&a, &b, &eps, &rootChord, &iters);

    float fRoot = fPtr(&rootChord);

    cout << "Chord: x = " << rootChord
         << "  f(x)=" << fRoot
         << "  iters=" << iters << "\n";

    return 0;
}

/*
## Завдання 2 (варіант 12) — тестові дані

Варіант рівняння: x = 3*e^(-3x) + 1
Функція: f(x) = x - 3*e^(-3x) - 1

Набір 1 (рекомендований, є корінь):
a = 1.0
b = 1.2
h = 0.01
eps = 1e-5

Набір 2 (грубіший перебір):
a = 1.0
b = 1.2
h = 0.05
eps = 1e-5

Набір 3 (приклад без гарантії кореня на відрізку):
a = 0.0
b = 0.5
h = 0.01
eps = 1e-5

*/