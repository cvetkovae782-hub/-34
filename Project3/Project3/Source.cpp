#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(0, ".UTF8");
    double P = 1.0;
    for (int i = 2; i <= 17; i++) {
        double CR = 1.0 - (double)(i + 1) / (i * i);
        P = P * CR;
    }
    cout << "Произведение ряда P = " << P << endl;
    return 0;
}