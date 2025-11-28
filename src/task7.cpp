// Задача 7: Дружественные функции и операторы
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double r = 0, double i = 0) : real(r), imaginary(i) {}
    
    double getReal() const { return real; }
    void setReal(double r) { real = r; }
    
    double getImaginary() const { return imaginary; }
    void setImaginary(double i) { imaginary = i; }
    
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imaginary + other.imaginary);
    }
    
    Complex operator-(const Complex& other) const {
        return Complex(real - other.real, imaginary - other.imaginary);
    }
    
    Complex operator*(const Complex& other) const {
        double r = real * other.real - imaginary * other.imaginary;
        double i = real * other.imaginary + imaginary * other.real;
        return Complex(r, i);
    }
    
    bool operator==(const Complex& other) const {
        return (real == other.real) && (imaginary == other.imaginary);
    }
    
    friend ostream& operator<<(ostream& os, const Complex& c) {
        os << c.real;
        if (c.imaginary >= 0) {
            os << " + " << c.imaginary << "i";
        } else {
            os << " - " << -c.imaginary << "i";
        }
        return os;
    }
    
    friend istream& operator>>(istream& is, Complex& c) {
        cout << "Введите действительную часть: ";
        is >> c.real;
        cout << "Введите мнимую часть: ";
        is >> c.imaginary;
        return is;
    }
    
    void display() const {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

void runTask7() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 7: Перегрузка операторов ===" << endl;
    
    Complex c1(3, 4);
    Complex c2(1, 2);
    
    cout << "Комплексное число 1: " << c1 << endl;
    cout << "Комплексное число 2: " << c2 << endl;
    
    Complex c3 = c1 + c2;
    cout << "\nСложение: " << c1 << " + " << c2 << " = " << c3 << endl;
    
    Complex c4 = c1 - c2;
    cout << "Вычитание: " << c1 << " - " << c2 << " = " << c4 << endl;
    
    Complex c5 = c1 * c2;
    cout << "Умножение: " << c1 << " * " << c2 << " = " << c5 << endl;
    
    cout << "\nСравнение:" << endl;
    if (c1 == c2) {
        cout << c1 << " равно " << c2 << endl;
    } else {
        cout << c1 << " не равно " << c2 << endl;
    }
    
    cout << "\nВвод комплексного числа:" << endl;
    Complex c6;
    cin >> c6;
    cout << "Вы ввели: " << c6 << endl;
}
