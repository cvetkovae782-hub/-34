#include <iostream>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    int r, c;
    char s;
    cout << "Введите символ: ";
    cin >> s;
    cout << "Количество строк: ";
    cin >> r;
    cout << "Количество символов в строке: ";
    cin >> c;
    if (r < 3 || c < 3) {
        cout << "Ошибка: контур невозможно построить для фигуры размером меньше 3x3!" << endl;
        return 0; 
    }
    cout << endl;
    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            if (i == 1 || i == r || j == 1 || j == c) {
                cout << s;
            }
            else {
                cout << " "; 
            }
        }
        cout << endl; 
    }

    return 0;
}