// Задача 3: Полиморфизм - Геометрические фигуры
#include <iostream>
#include <vector>
#include <cmath>
#include <windows.h>
using namespace std;

namespace Task3 {

class Shape {
protected:
    string color;
    string name;

public:
    Shape(string n, string c) : name(n), color(c) {}
    virtual ~Shape() {}
    
    virtual double calculateArea() const = 0;
    virtual double calculatePerimeter() const = 0;
    virtual void draw() const = 0;
    
    virtual void displayInfo() const {
        cout << "Фигура: " << name << ", Цвет: " << color << endl;
    }
};

class Circle : public Shape {
private:
    double radius;
    const double PI = 3.14159265358979323846;

public:
    Circle(string c, double r) : Shape("Круг", c), radius(r) {}
    
    double calculateArea() const override {
        return PI * radius * radius;
    }
    
    double calculatePerimeter() const override {
        return 2 * PI * radius;
    }
    
    void draw() const override {
        cout << "Рисуем круг радиусом " << radius << endl;
    }
    
    void displayInfo() const override {
        Shape::displayInfo();
        cout << "Радиус: " << radius << endl;
        cout << "Площадь: " << calculateArea() << endl;
        cout << "Периметр: " << calculatePerimeter() << endl;
    }
};

class Rectangle : public Shape {
private:
    double width, height;

public:
    Rectangle(string c, double w, double h) : Shape("Прямоугольник", c), width(w), height(h) {}
    
    double calculateArea() const override {
        return width * height;
    }
    
    double calculatePerimeter() const override {
        return 2 * (width + height);
    }
    
    void draw() const override {
        cout << "Рисуем прямоугольник " << width << "x" << height << endl;
    }
    
    void displayInfo() const override {
        Shape::displayInfo();
        cout << "Ширина: " << width << ", Высота: " << height << endl;
        cout << "Площадь: " << calculateArea() << endl;
        cout << "Периметр: " << calculatePerimeter() << endl;
    }
};

class Triangle : public Shape {
private:
    double sideA, sideB, sideC;

public:
    Triangle(string c, double a, double b, double cc) : Shape("Треугольник", c), sideA(a), sideB(b), sideC(cc) {}
    
    double calculateArea() const override {
        double s = (sideA + sideB + sideC) / 2.0;
        return sqrt(s * (s - sideA) * (s - sideB) * (s - sideC));
    }
    
    double calculatePerimeter() const override {
        return sideA + sideB + sideC;
    }
    
    void draw() const override {
        cout << "Рисуем треугольник со сторонами " << sideA << ", " << sideB << ", " << sideC << endl;
    }
    
    void displayInfo() const override {
        Shape::displayInfo();
        cout << "Стороны: " << sideA << ", " << sideB << ", " << sideC << endl;
        cout << "Площадь: " << calculateArea() << endl;
        cout << "Периметр: " << calculatePerimeter() << endl;
    }
};

} // namespace Task3

void runTask3() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 3: Полиморфизм ===" << endl;
    
    vector<Task3::Shape*> shapes;
    shapes.push_back(new Task3::Circle("Красный", 5.0));
    shapes.push_back(new Task3::Rectangle("Синий", 4.0, 6.0));
    shapes.push_back(new Task3::Triangle("Зеленый", 3.0, 4.0, 5.0));
    
    for (auto shape : shapes) {
        shape->displayInfo();
        shape->draw();
        cout << endl;
    }
    
    for (auto shape : shapes) {
        delete shape;
    }
}
