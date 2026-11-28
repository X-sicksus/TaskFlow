#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int n;
    do {
        cout << "n (>=3): ";
        cin >> n;
    } while (n < 3);

    int** a = new int*[n];
    for (int i = 0; i < n; i++) a[i] = new int[n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 100;
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    // Сортировка 3-го столбца (индекс 2)
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j][2] > a[j+1][2])
                swap(a[j][2], a[j+1][2]);

    cout << "\nПосле сортировки 3-го столбца:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << a[i][j] << "\t";
        cout << endl;
    }

    for (int i = 0; i < n; i++) delete[] a[i];
    delete[] a;
    return 0;
}