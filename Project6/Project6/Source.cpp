#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    srand(time(0));
    int N;
    int W = 0, L = 0, D = 0;
    int R = 0, S = 0, P = 0; 
    cout << "Сколько игр сыграем? ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "\nИгра " << i << endl;
        cout << "Выберите ход (1 - Камень, 2 - Ножницы, 3 - Бумага): ";
        int P;
        cin >> P;
        if (P == 1) R++;
        else if (P == 2) S++;
        else if (P == 3) P++;

        // Ход компьютера (1-3)
        int C = rand() % 3 + 1;

        // Для наглядности выводим, что выбрал компьютер
        cout << "Компьютер выбрал: ";
        if (C == 1) cout << "Камень" << endl;
        else if (C == 2) cout << "Ножницы" << endl;
        else cout << "Бумага" << endl;
        if (P == C) {
            cout << "Ничья!" << endl;
            D++;
        }
        else if ((P == 1 && C == 2) || (P == 2 && C == 3) || (P == 3 && C == 1)) {
            cout << "Вы победили!" << endl;
            W++;
        }
        else {
            cout << "Вы проиграли!" << endl;
            L++;
        }
    }
    cout << "\n--- Статистика ---" << endl;
    cout << "Побед: " << W << endl;
    cout << "Поражений: " << L << endl;
    cout << "Ничьих: " << D << endl;
    cout << "Камень: " << R << ", Ножницы: " << S << ", Бумага: " << P << endl;

    return 0;
}