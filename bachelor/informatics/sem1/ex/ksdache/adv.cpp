#include <iostream>
using namespace std;

struct Advertising {
    int shown;          // Сколько объявлений показано
    double percent;     // Процент кликнувших
    double avgPerClick; // Средний доход за клик
};

int main() {
    setlocale(LC_ALL, ".65001");

    Advertising ad;
    cout << "Введите количество показанных объявлений: ";
    cin >> ad.shown;
    cout << "Введите процент кликнувших (например, 5.5): ";
    cin >> ad.percent;
    cout << "Введите средний доход за клик: ";
    cin >> ad.avgPerClick;

    double totalIncome = ad.shown * (ad.percent / 100.0) * ad.avgPerClick;
    cout << "\nОбщий доход: " << totalIncome << " руб." << endl;
    return 0;
}