#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int n, m;
    cout << "n и m: ";
    cin >> n >> m;

    int** a = new int*[n];
    for (int i = 0; i < n; i++) a[i] = new int[m];

    for (int i = 0; i < n; i++) {
        int min = 0;
        bool был = false;
        for (int j = 0; j < m; j++) {
            a[i][j] = rand() % 41 - 20;
            cout << a[i][j] << "\t";
            if (a[i][j] < 0 && (!был || a[i][j] < min)) {
                min = a[i][j];
                был = true;
            }
        }
        cout << " -> min отриц: " << (был ? to_string(min) : "нет") << endl;
    }

    for (int i = 0; i < n; i++) delete[] a[i];
    delete[] a;
    return 0;
}