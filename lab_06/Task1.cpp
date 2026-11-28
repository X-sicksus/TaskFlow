#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;
int main()
{
    //setlocale(LC_ALL, "Russian"); 
    srand(time(0));
    int n;
    cout << "Введите размер массива:  ";
    cin >> n;

    int* arr = new int[n]; // Выделение памяти под n целых чисел

    cout << "Массив: "
    int (i = 0; i < n; i++);
        arr[i] = rand() % 41 - 20;
        cout << arr[i] << " ";
        
}

