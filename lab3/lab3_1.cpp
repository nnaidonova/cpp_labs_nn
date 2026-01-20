#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// e^t через ряд Тейлора (усі параметри через покажчики)
// t     - вказівник на аргумент
// eps   - вказівник на точність
// sum   - вказівник на результат (вихідний параметр)
// nUsed - кількість використаних членів ряду (вихідний параметр)
void expTaylorPtr(const double* t, const double* eps, double* sum, int* nUsed)
{
    // константні покажчики на вихідні значення (покажчик не змінюємо)
    const double* const pt = t;
    const double* const peps = eps;

    double term = 1.0;
    *sum = 1.0;

    int n = 1;
    while (fabs(term) > *peps)
    {
        term *= (*pt) / n;
        *sum += term;
        n++;
    }
    *nUsed = n;
}

// Обчислення y для заданого x:
// yExact  - через стандартну exp()
// yTaylor - через expTaylorPtr()
// n1, n2  - кількість членів ряду для кожної експоненти
void calcYPtr(const double* x, const double* eps,
              double* yExact, double* yTaylor,
              int* n1, int* n2)
{
    const double* const px = x;

    if (*px <= 0.0)
    {
        // y = e^{-(x+2)} + e^{-x/3}
        double tA = -((*px) + 2.0);
        double tB = -((*px) / 3.0);

        *yExact  = exp(tA) + exp(tB);

        double sA = 0.0, sB = 0.0;
        expTaylorPtr(&tA, eps, &sA, n1);
        expTaylorPtr(&tB, eps, &sB, n2);

        *yTaylor = sA + sB;
    }
    else
    {
        // y = e^{-(x-5)} - e^{-x^2}
        double tA = -((*px) - 5.0);
        double tB = -((*px) * (*px)); // -x^2

        *yExact  = exp(tA) - exp(tB);

        double sA = 0.0, sB = 0.0;
        expTaylorPtr(&tA, eps, &sA, n1);
        expTaylorPtr(&tB, eps, &sB, n2);

        *yTaylor = sA - sB;
    }
}

int main()
{
    double xStart = -2.0, xEnd = 2.0, h = 0.5;
    double eps = 1e-6;

    // покажчики (демонстрація роботи з адресами)
    double* const pStart = &xStart;
    double* const pEnd   = &xEnd;
    double* const pH     = &h;
    double* const pEps   = &eps;

    cout << fixed << setprecision(6);
    cout << " x\t y(точне)\t y(Тейлор)\t похибка\t n1\t n2\n";

    for (double x = *pStart; x <= *pEnd + 1e-12; x += *pH)
    {
        double yExact = 0.0, yTaylor = 0.0;
        int n1 = 0, n2 = 0;

        // передаємо x за адресою
        calcYPtr(&x, pEps, &yExact, &yTaylor, &n1, &n2);

        double err = fabs(yExact - yTaylor);

        cout << x << "\t"
             << yExact << "\t"
             << yTaylor << "\t"
             << err << "\t"
             << n1 << "\t"
             << n2 << "\n";
    }

    return 0;
}

/*
xStart = -2.0
xEnd = 2.0
h = 0.5
eps = 1e-6

ER: -2.0, -1.5, -1.0, -0.5, 0.0, 0.5, 1.0, 1.5, 2.0
*/