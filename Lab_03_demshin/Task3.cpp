#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int N, sum = 0;
    cout << "Введите N (не больше 20): ";
    cin >> N;

    if (N > 20) {
        cout << "Ошибка! Тебе что сказано было?" << endl;
        return 1;
    }

    for (int i = 1; i <= N; i++) {
        if (i % 2 != 0) {
            sum += i;
        }
    }

    cout << "Сумма нечётных чисел от 1 до " << N << " равна: " << sum << endl;
    return 0;
}