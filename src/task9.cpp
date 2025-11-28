// Задача 9: Шаблоны классов
#include <iostream>
#include <vector>
#include <stdexcept>
#include <string>
#include <windows.h>
using namespace std;

template<typename T>
class Stack {
private:
    vector<T> elements;
    int capacity;

public:
    Stack(int size = 10) : capacity(size) {}
    
    void push(const T& element) {
        if (isFull()) {
            throw runtime_error("Стек переполнен");
        }
        elements.push_back(element);
    }
    
    T pop() {
        if (isEmpty()) {
            throw runtime_error("Стек пуст");
        }
        T elem = elements.back();
        elements.pop_back();
        return elem;
    }
    
    T top() const {
        if (isEmpty()) {
            throw runtime_error("Стек пуст");
        }
        return elements.back();
    }
    
    bool isEmpty() const {
        return elements.empty();
    }
    
    bool isFull() const {
        return elements.size() >= static_cast<size_t>(capacity);
    }
    
    int size() const {
        return elements.size();
    }
    
    void display() const {
        cout << "Стек: ";
        for (const auto& elem : elements) {
            cout << elem << " ";
        }
        cout << endl;
    }
};

template<typename T>
class Queue {
private:
    vector<T> elements;
    int capacity;

public:
    Queue(int size = 10) : capacity(size) {}
    
    void enqueue(const T& element) {
        if (isFull()) {
            throw runtime_error("Очередь переполнена");
        }
        elements.push_back(element);
    }
    
    T dequeue() {
        if (isEmpty()) {
            throw runtime_error("Очередь пуста");
        }
        T elem = elements.front();
        elements.erase(elements.begin());
        return elem;
    }
    
    T front() const {
        if (isEmpty()) {
            throw runtime_error("Очередь пуста");
        }
        return elements.front();
    }
    
    bool isEmpty() const {
        return elements.empty();
    }
    
    bool isFull() const {
        return elements.size() >= static_cast<size_t>(capacity);
    }
    
    int size() const {
        return elements.size();
    }
    
    void display() const {
        cout << "Очередь: ";
        for (const auto& elem : elements) {
            cout << elem << " ";
        }
        cout << endl;
    }
};

void runTask9() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 9: Шаблоны классов ===" << endl;
    
    cout << "\n--- Стек целых чисел ---" << endl;
    Stack<int> intStack(5);
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.display();
    cout << "Верхний элемент: " << intStack.top() << endl;
    cout << "Извлечен: " << intStack.pop() << endl;
    intStack.display();
    
    cout << "\n--- Стек строк ---" << endl;
    Stack<string> stringStack(5);
    stringStack.push("Привет");
    stringStack.push("Мир");
    stringStack.push("C++");
    stringStack.display();
    
    cout << "\n--- Очередь вещественных чисел ---" << endl;
    Queue<double> doubleQueue(5);
    doubleQueue.enqueue(1.5);
    doubleQueue.enqueue(2.7);
    doubleQueue.enqueue(3.9);
    doubleQueue.display();
    cout << "Первый элемент: " << doubleQueue.front() << endl;
    cout << "Удален: " << doubleQueue.dequeue() << endl;
    doubleQueue.display();
    
    cout << "\n--- Очередь строк ---" << endl;
    Queue<string> stringQueue(5);
    stringQueue.enqueue("Первый");
    stringQueue.enqueue("Второй");
    stringQueue.enqueue("Третий");
    stringQueue.display();
    cout << "Размер очереди: " << stringQueue.size() << endl;
}
