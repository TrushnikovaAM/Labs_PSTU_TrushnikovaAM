#include <iostream>
#include <string>
#include <clocale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите количество строк: ";
    cin >> n;
    cin.ignore(); // Очищаем буфер после ввода числа

    string** arr = new string*[n];

    cout << "Введите " << n << " строк:\n";
    for (int i = 0; i < n; i++) {
        cout << "Строка " << i << ": ";
        string temp;
        getline(cin, temp);
        arr[i] = new string(temp); 
    }

    cout << "\nИсходный массив:\n";
    for (int i = 0; i < n; i++) {
        cout << i << ": " << *arr[i] << endl;
    }

    int k;
    cin.ignore(); //очищаем буфер перед вводом числа
    cout << "\nВведите номер строки для удаления (от 0 до " << n - 1 << "): ";
    cin >> k;

    if (k < 0 || k >= n) {
        cout << "Некорректный номер! Удаление не выполнено.\n";
    } else {
        delete arr[k];
        for (int i = k; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        arr[n - 1] = nullptr; //защита от двойного удаления
        n--; // Уменьшаем длину массива

        cout << "\nМассив после удаления строки " << k << ":\n";
        for (int i = 0; i < n; i++) {
            cout << i << ": " << *arr[i] << endl;
        }
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] != nullptr) {
            delete arr[i];
        }
    }
    delete[] arr;

    return 0;
}