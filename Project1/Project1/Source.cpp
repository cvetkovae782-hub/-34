#include <iostream>
#include <string>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    int X;
    cout << "Введите X (1-100): ";
    cin >> X;
    if (X < 1 || X > 100) {
        cout << "Ошибка" << endl;
        return 0;
    }
    cout << "Римское число: ";
    if (X == 100) { cout << "C"; return 0; }
    if (X >= 90) { cout << "XC"; X -= 90; }
    if (X >= 50) { cout << "L";  X -= 50; }
    if (X >= 40) { cout << "XL"; X -= 40; }
    if (X >= 10) { cout << "X";  X -= 10; }
    if (X >= 9) { cout << "IX"; X -= 9; }
    if (X >= 5) { cout << "V";  X -= 5; }
    if (X >= 4) { cout << "IV"; X -= 4; }
    if (X >= 1) { cout << "I";  X -= 1; }
    cout << endl;
    return 0;
}