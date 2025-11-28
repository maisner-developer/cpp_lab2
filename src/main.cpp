#include <iostream>
#include <windows.h>
using namespace std;

// Объявления функций для каждой задачи
void runTask1();
void runTask2();
void runTask3();
void runTask4();
void runTask5();
void runTask6();
void runTask7();
void runTask8();
void runTask9();
void runTask10();
 
int main() {
    SetConsoleOutputCP(CP_UTF8);
    
    while (true) {
        cout << "\n============================================" << endl;
        cout << "Лабораторная работа №3: ООП в C++" << endl;
        cout << "============================================" << endl;
        cout << "1. Задача 1: Базовый класс Студент" << endl;
        cout << "2. Задача 2: Наследование" << endl;
        cout << "3. Задача 3: Полиморфизм - Геометрические фигуры" << endl;
        cout << "4. Задача 4: Абстрактный класс Vehicle" << endl;
        cout << "5. Задача 5: Композиция - Библиотека и Книги" << endl;
        cout << "6. Задача 6: Статические члены класса" << endl;
        cout << "7. Задача 7: Перегрузка операторов" << endl;
        cout << "8. Задача 8: Множественное наследование" << endl;
        cout << "9. Задача 9: Шаблоны классов" << endl;
        cout << "10. Задача 10: Полная система университета" << endl;
        cout << "0. Выход" << endl;
        cout << "\nВыберите номер задачи: ";
        
        int choice;
        cin >> choice;
        
        switch (choice) {
            case 1: runTask1(); break;
            case 2: runTask2(); break;
            case 3: runTask3(); break;
            case 4: runTask4(); break;
            case 5: runTask5(); break;
            case 6: runTask6(); break;
            case 7: runTask7(); break;
            case 8: runTask8(); break;
            case 9: runTask9(); break;
            case 10: runTask10(); break;
            case 0:
                cout << "Выход из программы." << endl;
                return 0;
            default:
                cout << "Неверный выбор. Попробуйте снова." << endl;
        }
    }
    
    return 0;
}