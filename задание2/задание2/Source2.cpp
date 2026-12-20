#include <iostream>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    int num;
    cout << "Введите число от 1 до 10: ";
    cin >> num;
    switch (num) {
    case 1: 
        cout << "Вывод: Эверест" << endl;
        break; 
    case 2:
        cout << "Вывод: Чогори (К2)" << endl;
        break;
    case 3: 
        cout << "Вывод: Канченджанга" << endl;
        break;
    case 4: 
        cout << "Вывод: Лхоцзе" << endl;
        break;
    case 5: 
        cout << "Вывод: Макалу" << endl;
        break;
    case 6: 
        cout << "Вывод: Чо-Ойю" << endl;
        break;
    case 7:
        cout << "Вывод: Дхаулагири" << endl;
        break;
    case 8: 
        cout << "Вывод: Манаслу" << endl;
        break;
    case 9: 
        cout << "Вывод: Нангапарбат" << endl;
        break;
    case 10: 
        cout << "Вывод: Аннапурна I" << endl;
        break;
    default:
        cout << "Вывод: Неверный номер" << endl;
        break;
    }
    return 0;
}