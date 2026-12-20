#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
using namespace std;
void processFavoriteNumber() {
    string numberStr;
    ifstream fin("number.txt");

    if (fin.is_open()) {
        getline(fin, numberStr);
        fin.close();
        cout << "Ваше сохраненное любимое число: " << numberStr << endl;

        char choice;
        cout << "Хотите изменить число? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y') {
            cout << "Введите новое любимое число: ";
            cin.ignore();
            getline(cin, numberStr);
            ofstream fout("number.txt");
            fout << numberStr;
            fout.close();
            cout << "Число обновлено!" << endl;
        }
    }
    else {
        cout << "Введите ваше любимое число: ";
        cin.ignore();
        getline(cin, numberStr);
        ofstream fout("number.txt");
        fout << numberStr;
        fout.close();
        cout << "Число сохранено!" << endl;
    }
}
void processBackgroundColor() {
    string colorCode;
    ifstream fin("bg_color.txt");
    
    if (fin.is_open()) {
        fin >> colorCode;
        fin.close();

        string cmd = "color " + colorCode;
        system(cmd.c_str());

        cout << "Сохраненный цвет фона применен." << endl;
        char choice;
        cout << "Хотите изменить цвет фона? (y/n): ";
        cin >> choice;
        if (choice == 'y' || choice == 'Y') {
            cout << "Введите код (например, 1F - синий, 4F - красный): ";
            cin >> colorCode;
            ofstream fout("bg_color.txt");
            fout << colorCode;
            fout.close();
            cmd = "color " + colorCode;
            system(cmd.c_str());
            cout << "Цвет обновлен!" << endl;
        }
    }
    else {
        cout << "Введите код цвета фона (например, 1F - синий): ";
        cin >> colorCode;
        ofstream fout("bg_color.txt");
        fout << colorCode;
        fout.close();
        string cmd = "color " + colorCode;
        system(cmd.c_str());
        cout << "Цвет сохранен!" << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    cout << "--- Лабораторная работа 9 (Вариант 14) ---" << endl;

    processFavoriteNumber();
    cout << "\n";
    processBackgroundColor();

    cout << "\nНажмите Enter для выхода...";
    cin.ignore();
    cin.get();
    return 0;
}