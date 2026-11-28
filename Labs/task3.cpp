#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int n;
    cout << "n: ";
    cin >> n;

    int** a = new int*[n];
    for (int i = 0; i < n; i++) a[i] = new int[n];

    int minI = 0, maxI = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 100;
            cout << a[i][j] << "\t";
        }
        cout << endl;
        if (a[i][i] < a[minI][minI]) minI = i;
        if (a[i][i] > a[maxI][maxI]) maxI = i;
    }

    cout << "Сумма номеров min и max на диагонали: " << minI + maxI << endl;

    for (int i = 0; i < n; i++) delete[] a[i];
    delete[] a;
    return 0;
}