#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int rows = 7;
    int C[7][7];

    // Заполнение массива
    for (int i = 0; i < rows; i++) {
        C[i][0] = 1;
        C[i][i] = 1;
        for (int j = 1; j < i; j++) {
            C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }

    // Вывод треугольника
    cout << "Треугольник Паскаля (7 строк):" << endl;

    for (int i = 0; i < rows; i++) {
        for (int space = 0; space < rows - i - 1; space++) {
            cout << " ";
        }
        for (int j = 0; j <= i; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}