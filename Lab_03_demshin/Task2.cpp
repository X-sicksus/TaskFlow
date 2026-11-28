#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int num, maxDigit = 0, temp;

    do {
        cout << "Введите трёхзначное положительное число (100-999): ";
        cin >> num;
        if (num < 100 || num > 999) {
            cout << "Тебе что сказано было" << endl;
        }
    } while (num < 100 || num > 999);

    temp = num;
    while (temp > 0) {
        int digit = temp % 10;
        temp /= 10;                     
        if (digit > maxDigit) {
            maxDigit = digit;
        }
    }

    cout << "Наибольшая цифра числа: " << maxDigit << endl;
    return 0;
}