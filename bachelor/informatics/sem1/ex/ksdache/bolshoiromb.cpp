#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, ".65001");

    int N;
    cout << "Введите размер квадратной матрицы (нечетное число): ";
    cin >> N;

    if (N % 2 == 0) {
        cout << "Нужно нечетное число!\n";
        return 1;
    }

    int** matr = new int*[N];
    for (int i = 0; i < N; i++) {
        matr[i] = new int[N];
        for (int j = 0; j < N; j++) {
            matr[i][j] = 0; // Все нули
        }
    }

    int center = N / 2;
    
    // Заполняем ромб единицами
    for (int i = 0; i < N; i++) {
        int dist = abs(i - center);
        int width = center - dist;
        
        for (int j = center - width; j <= center + width; j++) {
            matr[i][j] = 1;
        }
    }

    cout << "\nМатрица с ромбом:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << matr[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < N; i++) delete[] matr[i];
    delete[] matr;
    return 0;
}