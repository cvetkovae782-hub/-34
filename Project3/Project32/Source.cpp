#include <iostream>
using namespace std;
int main() {
    setlocale(0, ".UTF8");
    int N;
    int C = 0; 
    cout << "Введите число N: ";
    cin >> N;
    int c = N + 1; 
    cout << "12 чисел, которые больше " << N << " и кратны 10:" << endl;
    while (C < 12) {
        if (c % 10 == 0) {
            cout << c << " "; 
            C++;               
        }
        c++; 
    }
    cout << endl; 
    return 0;
}