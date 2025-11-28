// Задача 2: Наследование - Академические работники
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

namespace Task2 {

class Person {
protected:
    string name;
    int age;
    string address;

public:
    Person(string n, int a, string addr) : name(n), age(a), address(addr) {}
    virtual void displayInfo() const {
        cout << "Имя: " << name << ", Возраст: " << age << ", Адрес: " << address << endl;
    }
    virtual ~Person() {}
};

class Student : public Person {
private:
    string studentId;
    double averageGrade;

public:
    Student(string n, int a, string addr, string id, double grade) 
        : Person(n, a, addr), studentId(id), averageGrade(grade) {}
    
    void displayInfo() const override {
        cout << "=== Студент ===" << endl;
        Person::displayInfo();
        cout << "ID студента: " << studentId << endl;
        cout << "Средний балл: " << averageGrade << endl;
    }
    
    void setAverageGrade(double grade) { averageGrade = grade; }
    double getAverageGrade() const { return averageGrade; }
};

class Professor : public Person {
private:
    string department;
    double salary;
    int yearsOfExperience;

public:
    Professor(string n, int a, string addr, string dept, double sal, int years)
        : Person(n, a, addr), department(dept), salary(sal), yearsOfExperience(years) {}
    
    void displayInfo() const override {
        cout << "=== Профессор ===" << endl;
        Person::displayInfo();
        cout << "Кафедра: " << department << endl;
        cout << "Зарплата: " << salary << " руб." << endl;
        cout << "Стаж работы: " << yearsOfExperience << " лет" << endl;
        cout << "Надбавка за стаж: " << calculateExperienceBonus() << " руб." << endl;
    }
    
    double calculateExperienceBonus() const {
        return yearsOfExperience * 1000.0;
    }
};

} // namespace Task2

void runTask2() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 2: Наследование ===" << endl;
    
    Task2::Student student("Петр Петров", 20, "ул. Студенческая, 15", "S12345", 4.3);
    Task2::Professor prof("Доктор Иванов", 45, "ул. Академическая, 10", "Компьютерные науки", 50000, 15);
    
    student.displayInfo();
    cout << endl;
    prof.displayInfo();
}
