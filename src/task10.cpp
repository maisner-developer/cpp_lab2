// Задача 10: Полная система с использованием всех принципов ООП
#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <algorithm>
#include <windows.h>
using namespace std;

class UniversityMember {
protected:
    string name;
    string id;
    string email;

public:
    UniversityMember(string n, string i, string e) : name(n), id(i), email(e) {}
    virtual ~UniversityMember() {}
    
    virtual void displayInfo() const = 0;
    virtual void work() const = 0;
    virtual string getRole() const = 0;
    
    string getName() const { return name; }
    string getId() const { return id; }
};

class Student : public UniversityMember {
private:
    string major;
    int year;
    double gpa;
    vector<string> courses;

public:
    Student(string n, string i, string e, string m, int y, double g)
        : UniversityMember(n, i, e), major(m), year(y), gpa(g) {}
    
    void displayInfo() const override {
        cout << "=== Студент ===" << endl;
        cout << "Имя: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Email: " << email << endl;
        cout << "Специальность: " << major << endl;
        cout << "Курс: " << year << endl;
        cout << "Средний балл: " << gpa << endl;
        cout << "Курсы: ";
        for (const auto& course : courses) {
            cout << course << " ";
        }
        cout << endl;
    }
    
    void work() const override {
        cout << name << " посещает занятия и выполняет задания" << endl;
    }
    
    string getRole() const override {
        return "Студент";
    }
    
    void enrollCourse(const string& course) {
        courses.push_back(course);
        cout << "Студент " << name << " записан на курс: " << course << endl;
    }
    
    void dropCourse(const string& course) {
        auto it = find(courses.begin(), courses.end(), course);
        if (it != courses.end()) {
            courses.erase(it);
            cout << "Студент " << name << " отчислен с курса: " << course << endl;
        }
    }
    
    void calculateGPA() {
        cout << "Текущий GPA студента " << name << ": " << gpa << endl;
    }
};

class Professor : public UniversityMember {
private:
    string department;
    string office;
    double salary;
    vector<string> teachingCourses;

public:
    Professor(string n, string i, string e, string dept, string off, double sal)
        : UniversityMember(n, i, e), department(dept), office(off), salary(sal) {}
    
    void displayInfo() const override {
        cout << "=== Профессор ===" << endl;
        cout << "Имя: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Email: " << email << endl;
        cout << "Кафедра: " << department << endl;
        cout << "Кабинет: " << office << endl;
        cout << "Зарплата: " << salary << " руб." << endl;
        cout << "Преподает курсы: ";
        for (const auto& course : teachingCourses) {
            cout << course << " ";
        }
        cout << endl;
    }
    
    void work() const override {
        cout << name << " проводит лекции и принимает экзамены" << endl;
    }
    
    string getRole() const override {
        return "Профессор";
    }
    
    void assignCourse(const string& course) {
        teachingCourses.push_back(course);
        cout << "Профессор " << name << " назначен на курс: " << course << endl;
    }
    
    void removeCourse(const string& course) {
        auto it = find(teachingCourses.begin(), teachingCourses.end(), course);
        if (it != teachingCourses.end()) {
            teachingCourses.erase(it);
            cout << "Профессор " << name << " удален с курса: " << course << endl;
        }
    }
    
    double calculateSalary() const {
        return salary;
    }
};

class Course {
private:
    string courseCode;
    string courseName;
    int credits;
    Professor* instructor;
    vector<Student*> enrolledStudents;

public:
    Course(string code, string name, int cred)
        : courseCode(code), courseName(name), credits(cred), instructor(nullptr) {}
    
    void addStudent(Student* student) {
        enrolledStudents.push_back(student);
        cout << "Студент " << student->getName() << " добавлен на курс " << courseName << endl;
    }
    
    void removeStudent(const string& studentId) {
        for (auto it = enrolledStudents.begin(); it != enrolledStudents.end(); ++it) {
            if ((*it)->getId() == studentId) {
                cout << "Студент " << (*it)->getName() << " удален с курса " << courseName << endl;
                enrolledStudents.erase(it);
                return;
            }
        }
    }
    
    void setInstructor(Professor* prof) {
        instructor = prof;
        cout << "Профессор " << prof->getName() << " назначен на курс " << courseName << endl;
    }
    
    void displayCourseInfo() const {
        cout << "\n=== Курс ===" << endl;
        cout << "Код: " << courseCode << endl;
        cout << "Название: " << courseName << endl;
        cout << "Кредиты: " << credits << endl;
        if (instructor) {
            cout << "Преподаватель: " << instructor->getName() << endl;
        }
        cout << "Студентов записано: " << enrolledStudents.size() << endl;
    }
};

class University {
private:
    string name;
    vector<unique_ptr<UniversityMember>> members;
    vector<unique_ptr<Course>> courses;
    static int totalUniversities;

public:
    University(string n) : name(n) {
        totalUniversities++;
    }
    
    ~University() {
        totalUniversities--;
    }
    
    void addMember(unique_ptr<UniversityMember> member) {
        cout << "Добавлен " << member->getRole() << ": " << member->getName() << endl;
        members.push_back(move(member));
    }
    
    void addCourse(unique_ptr<Course> course) {
        courses.push_back(move(course));
    }
    
    void displayAllMembers() const {
        cout << "\n=== Университет: " << name << " ===" << endl;
        cout << "Всего членов: " << members.size() << endl;
        for (const auto& member : members) {
            member->displayInfo();
            cout << endl;
        }
    }
    
    void displayAllCourses() const {
        cout << "\n=== Курсы университета ===" << endl;
        for (const auto& course : courses) {
            course->displayCourseInfo();
        }
    }
    
    static int getTotalUniversities() {
        return totalUniversities;
    }
};

int University::totalUniversities = 0;

void runTask10() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 10: Полная система университета ===" << endl;
    
    University university("Московский Государственный Университет");
    
    auto student1 = make_unique<Student>("Иванов Иван", "S001", "ivanov@uni.ru", 
                                         "Информатика", 2, 4.5);
    auto student2 = make_unique<Student>("Петрова Мария", "S002", "petrova@uni.ru", 
                                         "Математика", 3, 4.8);
    
    auto prof1 = make_unique<Professor>("Смирнов Алексей", "P001", "smirnov@uni.ru", 
                                       "Компьютерные науки", "304", 80000);
    auto prof2 = make_unique<Professor>("Кузнецова Ольга", "P002", "kuznetsova@uni.ru", 
                                       "Математика", "205", 75000);
    
    Student* s1_ptr = student1.get();
    Student* s2_ptr = student2.get();
    Professor* p1_ptr = prof1.get();
    Professor* p2_ptr = prof2.get();
    
    university.addMember(move(student1));
    university.addMember(move(student2));
    university.addMember(move(prof1));
    university.addMember(move(prof2));
    
    auto course1 = make_unique<Course>("CS101", "Программирование на C++", 4);
    auto course2 = make_unique<Course>("MATH201", "Линейная алгебра", 3);
    
    course1->setInstructor(p1_ptr);
    course1->addStudent(s1_ptr);
    course1->addStudent(s2_ptr);
    
    course2->setInstructor(p2_ptr);
    course2->addStudent(s2_ptr);
    
    s1_ptr->enrollCourse("CS101");
    s2_ptr->enrollCourse("CS101");
    s2_ptr->enrollCourse("MATH201");
    
    p1_ptr->assignCourse("CS101");
    p2_ptr->assignCourse("MATH201");
    
    university.addCourse(move(course1));
    university.addCourse(move(course2));
    
    university.displayAllMembers();
    university.displayAllCourses();
    
    cout << "\nВсего университетов: " << University::getTotalUniversities() << endl;
}
