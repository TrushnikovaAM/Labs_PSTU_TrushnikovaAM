#include <iostream>
#include <clocale>
using namespace std;

int pos[8]; // Номер столбца для ферзя в строке i
int count_res = 0; // Счетчик решений

bool safe(int row, int col) {
    for (int i = 0; i < row; i++) {
        if (pos[i] == col || abs(i - row) == abs(pos[i] - col)) {
            return false;
        }
    }
    return true;
}

void solve(int row) {
    if (row == 8) {
        count_res++;
        
        if (count_res <= 10) {
            cout << "Решение №" << count_res << ":\n";
            cout << "  1 2 3 4 5 6 7 8" << endl;
            for (int i = 0; i < 8; i++) {
                cout << i + 1 << " ";
                for (int j = 0; j < 8; j++) {
                    if (pos[i] == j) cout << "Q ";
                    else cout << ". ";
                }
                cout << "\n";
            }
        }
        return;
    }

    for (int col = 0; col < 8; col++) {
        if (safe(row, col)) {
            pos[row] = col;
            solve(row + 1);
        }
    }
}

int main() {
    setlocale(LC_ALL, ".65001");
    
    solve(0);
    
    cout << "Всего найдено решений: " << count_res << "\n";
    
    return 0;
}