#include <iostream>
#include <cstdlib>
#include <iomanip>
using namespace std;

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void drawSnake(int size, char texture) {
    clearScreen();

    
    cout << "[ 20 ] Самостоятельная работа | E+" << endl;
    cout << "Тема: [ FOR ]" << endl;
    cout << "Продолжение программы \"Геометрические фигуры\"." << endl;
    cout << endl;
    cout << "[ + ] Программа - \"Геометрические фигуры\"" << endl;
    cout << "----------------------------------------" << endl << endl;

 
    cout << "[ + ] Фигура: \"Змейка\"" << endl << endl;
    cout << "[ + ] Размер: \t" << size << endl;
    cout << "[ + ] Текстура: \t" << texture << endl << endl;
    cout << "[ + ] Результат:" << endl << endl;

 
    for (int row = 0; row < size; row++) {
        for (int col = 0; col < size; col++) {
            if (row % 2 == 0) {
                
                cout << texture;
            }
            else {
                
                if (row % 4 == 1) {
                   
                    if (col == size - 1) {
                        cout << texture;
                    }
                    else {
                        cout << ".";
                    }
                }
                else {
                  
                    if (col == 0) {
                        cout << texture;
                    }
                    else {
                        cout << ".";
                    }
                }
            }
            if (col < size - 1) {
                cout << "     ";
            }
        }
        cout << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    clearScreen();


    cout << "[ 20 ] Самостоятельная работа | E+" << endl;
    cout << "Тема: [ FOR ]" << endl;
    cout << "Продолжение программы \"Геометрические фигуры\"." << endl;
    cout << endl;
    cout << "[ + ] Программа - \"Геометрические фигуры\"" << endl;
    cout << "----------------------------------------" << endl << endl;

    
    cout << "Доступные фигуры:" << endl;
    for (int i = 1; i <= 8; i++) {
        cout << "[ " << i << " ] Фигура " << i << endl;
    }
    cout << "[ 9 ] Змейка" << endl;
    cout << "[ 0 ] Выход" << endl << endl;

    int choice;
    cout << "[ + ] Выберите фигуру: ";
    cin >> choice;

    if (choice == 9) {
        int size;
        char texture;

        cout << "[ + ] Размер: \t";
        cin >> size;

        cout << "[ + ] Текстура: \t";
        cin >> texture;

        drawSnake(size, texture);
    }
    else if (choice == 0) {
        cout << "Выход из программы..." << endl;
    }
    else {
        cout << "Фигура №" << choice << " будет реализована позже." << endl;
    }

    return 0;
}
