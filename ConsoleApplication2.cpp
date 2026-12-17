#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void manageMusicGenre() {
    string genre;
    ifstream inFile("genre.txt");

    if (inFile >> genre) {
        cout << "Сохраненный любимый музыкальный жанр: " << genre << endl;

        char choice;
        cout << "Хотите изменить музыкальный жанр? (y/n): ";
        cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            cout << "Введите новый любимый музыкальный жанр: ";
            cin >> genre;
        }
        else {
            cout << "Жанр не изменен." << endl;
            inFile.close();
            return; 
        }
    }
    else {
        cout << "Введите ваш любимый музыкальный жанр: ";
        cin >> genre;
    }

    inFile.close();

    ofstream outFile("genre.txt");
    outFile << genre;
    outFile.close();

    cout << "Музыкальный жанр сохранен!" << endl;
}

void manageConsoleTheme() {

    string theme;
    ifstream infilename("theme.txt");

    
    if (infilename >> theme) {
        cout << "Сохраненная тема: " << theme << endl;

        if (theme == "light") {
            system("color F0");
        }
        else {
            system("color 0F");
        }

        char choice;
        cout << "Хотите изменить тему? (y/n): ";
        cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            cout << "Введите тему: light или dark: ";
            cin >> theme;
            while (theme != "light" && theme != "dark") {
                cout << "Ошибка! Введите 'light' или 'dark': ";
                cin >> theme;
            }
        }
        else {
            cout << "Tема не изменина." << endl;
            infilename.close();
            return;
        }
    }
    else {
        cout << "Введите тему: light или dark: ";
        cin >> theme;
        while (theme != "light" && theme != "dark") {
            cout << "Ошибка! Введите 'light' или 'dark': ";
            cin >> theme;
        }
    }
    infilename.close();

    ofstream outfilename("theme.txt");
    outfilename << theme;
    outfilename.close();
    cout << "Тема сохранена!" << endl;

    if (theme == "light") {
        system("color F0");
    }
    else {
        system("color 0F");
    }
}

int main() {
    setlocale(LC_ALL, "RU");

    cout << "=== ВАРИАНТ 5: Работа с файлами ===" << endl;

    cout << "\n--- Задание 1 ---" << endl;
    manageMusicGenre();

    cout << "\n--- Задание 2 ---" << endl;
    manageConsoleTheme();

    return 0;
}
