#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int n;
    cout << "Размер массива: ";
    cin >> n;

    int* a = new int[n];
    cout << "Массив: ";
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
        cout << a[i] << " ";
    }
    cout << "\nКратные 4: ";

    bool есть = false;
    for (int i = 0; i < n; i++) {
        if (a[i] % 4 == 0) {
            cout << i << " ";
            есть = true;
        }
    }
    if (!есть) cout << "нет";

    delete[] a;
    return 0;
}