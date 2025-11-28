// Задача 8: Множественное наследование
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}
    virtual void display() const {
        cout << "Имя: " << name << ", Возраст: " << age << endl;
    }
};

class Employee {
protected:
    string position;
    double salary;

public:
    Employee(string pos, double sal) : position(pos), salary(sal) {}
    virtual void work() const {
        cout << "Выполняет работу как сотрудник" << endl;
    }
};

class Teacher : public Person, public Employee {
protected:
    string subject;
    int experienceYears;

public:
    Teacher(string n, int a, string pos, double sal, string subj, int exp)
        : Person(n, a), Employee(pos, sal), subject(subj), experienceYears(exp) {}
    
    void display() const override {
        cout << "=== Учитель ===" << endl;
        Person::display();
        cout << "Должность: " << position << endl;
        cout << "Зарплата: " << salary << " руб." << endl;
        cout << "Предмет: " << subject << endl;
        cout << "Стаж: " << experienceYears << " лет" << endl;
    }
    
    void work() const override {
        cout << name << " преподает " << subject << endl;
    }
    
    void conductLesson() const {
        cout << name << " проводит урок по предмету " << subject << endl;
    }
};

class Researcher {
protected:
    string researchArea;
    int publicationsCount;

public:
    Researcher(string area, int publications) 
        : researchArea(area), publicationsCount(publications) {}
    
    void conductResearch() const {
        cout << "Проводит исследования в области: " << researchArea << endl;
    }
};

class Professor : public Teacher, public Researcher {
public:
    Professor(string n, int a, string pos, double sal, string subj, int exp, 
              string area, int pubs)
        : Teacher(n, a, pos, sal, subj, exp), Researcher(area, pubs) {}
    
    void display() const override {
        cout << "=== Профессор ===" << endl;
        cout << "Имя: " << Teacher::name << ", Возраст: " << Teacher::age << endl;
        cout << "Должность: " << position << endl;
        cout << "Зарплата: " << salary << " руб." << endl;
        cout << "Предмет: " << subject << endl;
        cout << "Стаж: " << experienceYears << " лет" << endl;
        cout << "Область исследований: " << researchArea << endl;
        cout << "Публикаций: " << publicationsCount << endl;
    }
    
    void work() const override {
        Teacher::work();
        conductResearch();
    }
};

void runTask8() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 8: Множественное наследование ===" << endl;
    
    Teacher teacher("Иванов Иван", 35, "Учитель", 40000, "Математика", 10);
    teacher.display();
    cout << endl;
    teacher.work();
    teacher.conductLesson();
    
    cout << "\n" << endl;
    
    Professor prof("Петров Петр", 50, "Профессор", 80000, "Физика", 25, 
                   "Квантовая механика", 150);
    prof.display();
    cout << endl;
    prof.work();
}
