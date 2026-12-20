#include <iostream>
#include <cmath>     
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    double D, C; 
    cout << "Введите длину в дюймах: ";
    cin >> D;
    C = D * 2.54;
    cout << "Длина в сантиметрах: " << C << " см" << endl;
    return 0;
}