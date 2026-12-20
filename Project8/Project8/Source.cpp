#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    srand(time(0)); 
    int V;        
    bool R = true;  
    do {
        cout << "***********************" << endl;
        cout << "**Игра 'Угадай число'** " << endl; 
        cout << "***********************" << endl;
        cout << endl;
        cout << "Выберите уровень сложности:" << endl;
        cout << "1 - Числа от 1 до 10, 3 попытки" << endl;
        cout << "2 - Числа от 1 до 50, 5 попыток" << endl;
        cout << "3 - Числа от 1 до 100, 8 попыток" << endl;
        cout << "4 - Числа от 1 до 1000, 15 попыток" << endl;
        cout << "0 - Выйти из игры" << endl;
        cout << "Ваш выбор: ";
        cin >> V;
        if (V == 0) {
            cout << "До свидания!" << endl;
            break;
        }
        int M = 0; 
        int P = 0; 
        if (V == 1) { M = 10; P = 3; }
        else if (V == 2) { M = 50; P = 5; }
        else if (V == 3) { M = 100; P = 8; }
        else if (V == 4) { M = 1000; P = 15; }
        else {
            cout << "Неверный выбор. Попробуйте снова." << endl;
            continue;
        }
        int Z = rand() % M + 1;
        int N;
        bool W = false; 
        for (int i = 1; i <= P; i++) {
            cout << "Попытка " << i << ". Ваше число? ";
            cin >> N;
            if (N == Z) {
                cout << "Вы угадали!" << endl;
                W = true;
                break;
            }
            else if (N < Z) {
                cout << "Я загадал число побольше" << endl;
            }
            else {
                cout << "Я загадал число поменьше" << endl;
            }
        }
        if (!W) {
            cout << "Вы проиграли! Загаданное число было: " << Z << endl;
        }
        cout << "\nХотите сыграть еще раз?" << endl;
        cout << "1 - Да, 0 - Нет: ";
        int A; 
        cin >> A;
        if (A == 0) {
            R = false;
            cout << "Спасибо за игру!" << endl;
        }
    } while (R);
    return 0;
}