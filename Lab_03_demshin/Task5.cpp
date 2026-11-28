#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    double x;
    double sum = 0.0;

    cout << "Введите значение x: ";
    cin >> x;

    if (x == 0) {
        cout << "Ошибка: x не может быть равен 0 (деление на ноль)!" << endl;
        return 1;
    }

    double term = 1.0 / x;              

    for (int i = 1; i <= 15; i++) {
        sum += term;
        term /= x;                      
    }

    cout << "Сумма ряда S = " << setprecision(6) << sum << endl;
    return 0;
}