#include <iostream>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    int a, b, c;
    int E, S, R;
    cout << "Введите три целых числа a, b, c: ";
    cin >> a >> b >> c;
    E = 0;
    S = a + b + c;
    if (a % 2 == 0) {
        E = E + a;
    }
    if (b % 2 == 0) {
        E = E + b;
    }
    if (c % 2 == 0) {
        E = E + c;
    }
    R = S - E;
    cout << "Результат R = " << R << endl;
    return 0;
}