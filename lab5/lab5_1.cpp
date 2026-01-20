#include <iostream>
using namespace std;

int calcSumDyn(int** a, int n) {
    int sum = 0;
    for (int j = 0; j < n; j++) {
        if (a[0][j] == a[1][j]) {
            sum += a[1][j];
        }
    }
    return sum;
}

int main() {
    // 1) Статичний масив
    int demo[2][3] = {{1, 2, 3}, {1, 0, 3}};
    // 2) Динамічний масив
    int n;
    cout << "Enter n: ";
    cin >> n;

    int** A = new int*[2];
    A[0] = new int[n];
    A[1] = new int[n];

    cout << "Enter matrix 2 x " << n << ":\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

    int result = calcSumDyn(A, n);
    cout << "Sum = " << result << endl;

    // звільнення пам'яті
    delete[] A[0];
    delete[] A[1];
    delete[] A;

    return 0;
}


/*n = 5

Матриця A:
1  2  3  4  5
1  0  3  7  5

Очікуваний результат:
Sum = 9
*/