#include <iostream>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    int x, y, z;

    cout << "Введите три целых числа x, y, z: ";
    cin >> x >> y >> z;

    int S = x + y + z;      // сумма всех чисел
    int S_chet = 0;         // сумма чётных

    if (x % 2 == 0) S_chet += x;
    if (y % 2 == 0) S_chet += y;
    if (z % 2 == 0) S_chet += z;

    int R = S - S_chet;

    cout << "Сумма всех чисел: " << S << endl;
    cout << "Сумма чётных чисел: " << S_chet << endl;
    cout << "Результат (сумма всех минус сумма чётных): " << R << endl;

    return 0;
}