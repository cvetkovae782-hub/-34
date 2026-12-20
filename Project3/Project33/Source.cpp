#include <iostream>
#include <cmath>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    int X;
    int S = 0;  
    int C = 0; 
    cout << "Введите число: ";
    cin >> X;
    if (X == 0) {
        C = 1;
    }
    else {
        X = abs(X);
        while (X > 0) {
            int d = X % 10; 
            S = S + d; 
            C = C + 1; 
            X = X / 10;         
        }
    }
    int R = S * C;
    cout << "Сумма цифр: " << S << endl;
    cout << "Количество цифр: " << C << endl;
    cout << "Результат (Сумма * Количество) = " << R << endl;
    return 0;
}