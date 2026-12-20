#include <iostream>
#include <cstdlib> 
#include <ctime>  
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    srand(time(0));
    int Z = rand() % 50 + 1;
    int P = 10;
    int N;
    bool W = false; 
    cout << "Я загадал число от 1 до 50. У вас " << P << " попыток." << endl;
    for (int i = 1; i <= P; i++) {
        cout << "Попытка " << i << ". Введите число: ";
        cin >> N;
        if (N == Z) {
            cout << "Вы угадали с " << i << " попытки!" << endl;
            W = true; 
            break;   
        }
        else if (N < Z) {
            cout << "Больше" << endl;
        }
        else {
            cout << "Меньше" << endl;
        }
    }
    if (!W) {
        cout << "Проигрыш. Загаданное число было: " << Z << endl;
    }
    return 0;
}