#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, ".65001");

    int size;
    cout << "Введите исходный размер массива: ";
    cin >> size;

    int* arr = new int[size];
    cout << "Введите элементы массива:\n";
    for (int i = 0; i < size; i++) cin >> arr[i];

    int newSize1 = size - 1;
    int* newArr1 = new int[newSize1];
    for (int i = 0; i < newSize1; i++) newArr1[i] = arr[i];
    delete[] arr;
    arr = newArr1;
    size = newSize1;

    cout << "\nПосле уменьшения на 1 элемент:\n";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;

    int newSize2 = size + 1;
    int* newArr2 = new int[newSize2];
    for (int i = 0; i < size; i++) newArr2[i] = arr[i];
    
    cout << "Введите новый элемент для добавления: ";
    cin >> newArr2[size];

    delete[] arr;
    arr = newArr2;
    size = newSize2;

    cout << "\nПосле добавления элемента:\n";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;

    delete[] arr;
    return 0;
}