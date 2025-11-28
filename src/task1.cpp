// Задача 1: Базовый класс "Студент"
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Student {
private:
    string name;
    int age;
    double averageGrade;
    int grades[5];

public:
    Student(string n, int a) : name(n), age(a), averageGrade(0) {
        for (int i = 0; i < 5; i++) {
            grades[i] = 0;
        }
    }
    
    string getName() const { return name; }
    void setName(const string& n) { name = n; }
    
    int getAge() const { return age; }
    void setAge(int a) { 
        if (a > 0 && a < 100) age = a; 
    }
    
    void setGrade(int index, int grade) {
        if (index >= 0 && index < 5 && grade >= 2 && grade <= 5) {
            grades[index] = grade;
            calculateAverageGrade();
        }
    }
    
    int getGrade(int index) const {
        if (index >= 0 && index < 5) return grades[index];
        return 0;
    }
    
    void calculateAverageGrade() {
        double sum = 0;
        for (int i = 0; i < 5; i++) {
            sum += grades[i];
        }
        averageGrade = sum / 5.0;
    }
    
    double getAverageGrade() const { return averageGrade; }
    
    void displayInfo() const {
        cout << "Имя: " << name << endl;
        cout << "Возраст: " << age << endl;
        cout << "Оценки: ";
        for (int i = 0; i < 5; i++) {
            cout << grades[i] << " ";
        }
        cout << endl;
        cout << "Средний балл: " << averageGrade << endl;
    }
    
    bool hasScholarship() const {
        return averageGrade >= 4.5;
    }
};

void runTask1() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 1: Базовый класс Студент ===" << endl;
    
    Student student("Иван Иванов", 20);
    
    student.setGrade(0, 5);
    student.setGrade(1, 4);
    student.setGrade(2, 5);
    student.setGrade(3, 3);
    student.setGrade(4, 4);
    
    student.displayInfo();
    
    if (student.hasScholarship()) {
        cout << "Студент получает стипендию" << endl;
    } else {
        cout << "Стипендия не назначена" << endl;
    }
}
