#include <iostream>     //Задача 1
#include<vector>
#include <cmath>
using namespace std;
int main() {
    setlocale(LC_ALL, "RU");

    int a;
    int suma = 0;
    cout << "Введите количество элементов: ";
    cin >> a;
    int* array = new int[a];
    for (int i = 0; i < a; i++) {
        cout <<"Введите элемаент массива: ";
        cin >> array[i];
    }
    for (int i = 0; i < a; i++) {
        
        if (array[i] > pow(2, (i + 1))) {
            suma++;
        }
    }
    cout << "Количество членов: " << suma;
    delete[] array;
    return 0;
}