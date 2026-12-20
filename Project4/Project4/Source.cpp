#include <iostream>
#include <string>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    string CL = "admin";
    string CP = "1234";
    string L, P;
    int EL = 0, EP = 0;
    while (EL < 3 && EP < 3) {
        cout << "Введите логин: ";
        cin >> L;
        cout << "Введите пароль: ";
        cin >> P;
        if (L != CL) {
            cout << "Неверный ввод логина" << endl;
            EL++;
        }
        else if (P != CP) {
            cout << "Неверный ввод пароля" << endl;
            EP++;
        }
        else {
            cout << "Добро пожаловать!" << endl;
            break;
        }
    }
    if (EL == 3) {
        cout << "Сеанс завершен. (Ошибки логина)" << endl;
        return 0;
    }
    else if (EP == 3) {
        cout << "Несанкционированный доступ. (Ошибки пароля)" << endl;
        return 0;
    }
    int V;
    cout << "\nМеню:\n1. Изменить пароль\n2. Вывести логин и пароль\nВыбор: ";
    cin >> V;
    switch (V) {
    case 1:
        cout << "Введите новый пароль: ";
        cin >> CP;
        cout << "Пароль успешно изменен!" << endl;
        break;
    case 2:
        cout << "Ваш логин: " << CL << "\nВаш пароль: " << CP << endl;
        break;
    default:
        cout << "Неверный выбор." << endl;
    }
    return 0;
}