#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int x, count = 0, num;
    cout << "Введите число X: ";
    cin >> x;

    num = x + 1;
    cout << "Найденные числа: ";

    while (count < 13) {
        if (num % 7 == 0) {
            cout << num << " ";
            count++;
        }
        num++;
    }

    cout << "\nКоличество найденных чисел: " << count << endl;
    return 0;
}