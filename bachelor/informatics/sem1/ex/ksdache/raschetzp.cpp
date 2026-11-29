#include <iostream>
#include <string>
using namespace std;

struct Worker {
    string fullName;
    int daysWorked;
    double dailyRate;
    double bonus;
};

int main() {
    setlocale(LC_ALL, ".65001");

    Worker w;
    cout << "Введите ФИО: ";
    getline(cin, w.fullName);
    cout << "Введите отработанные дни: ";
    cin >> w.daysWorked;
    cout << "Введите оплату за день: ";
    cin >> w.dailyRate;
    cout << "Введите премию: ";
    cin >> w.bonus;

    double salary = (w.daysWorked * w.dailyRate) + w.bonus;
    cout << "\nРаботник: " << w.fullName << endl;
    cout << "Заработная плата: " << salary << " руб." << endl;
    return 0;
}