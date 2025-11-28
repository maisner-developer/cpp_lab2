// Задача 5: Композиция - Библиотека и Книги
#include <iostream>
#include <string>
#include <vector>
#include <windows.h>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;
    int year;
    bool isAvailable;

public:
    Book(string t, string a, string i, int y) 
        : title(t), author(a), isbn(i), year(y), isAvailable(true) {}
    
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    string getIsbn() const { return isbn; }
    int getYear() const { return year; }
    bool getIsAvailable() const { return isAvailable; }
    
    void borrow() {
        if (isAvailable) {
            isAvailable = false;
            cout << "Книга \"" << title << "\" выдана" << endl;
        } else {
            cout << "Книга \"" << title << "\" уже выдана" << endl;
        }
    }
    
    void returnBook() {
        if (!isAvailable) {
            isAvailable = true;
            cout << "Книга \"" << title << "\" возвращена" << endl;
        } else {
            cout << "Книга \"" << title << "\" уже в библиотеке" << endl;
        }
    }
    
    void displayInfo() const {
        cout << "\"" << title << "\" - " << author << " (" << year << ")" << endl;
        cout << "ISBN: " << isbn << endl;
        cout << "Статус: " << (isAvailable ? "Доступна" : "Выдана") << endl;
    }
};

class Library {
private:
    string name;
    string address;
    vector<Book> books;

public:
    Library(string n, string addr) : name(n), address(addr) {}
    
    void addBook(const Book& book) {
        books.push_back(book);
        cout << "Книга \"" << book.getTitle() << "\" добавлена в библиотеку" << endl;
    }
    
    void removeBook(const string& isbn) {
        for (auto it = books.begin(); it != books.end(); ++it) {
            if (it->getIsbn() == isbn) {
                cout << "Книга \"" << it->getTitle() << "\" удалена из библиотеки" << endl;
                books.erase(it);
                return;
            }
        }
        cout << "Книга с ISBN " << isbn << " не найдена" << endl;
    }
    
    Book* findBook(const string& title) const {
        for (auto& book : const_cast<vector<Book>&>(books)) {
            if (book.getTitle() == title) {
                return &book;
            }
        }
        return nullptr;
    }
    
    void borrowBook(const string& isbn) {
        for (auto& book : books) {
            if (book.getIsbn() == isbn) {
                book.borrow();
                return;
            }
        }
        cout << "Книга с ISBN " << isbn << " не найдена" << endl;
    }
    
    void returnBook(const string& isbn) {
        for (auto& book : books) {
            if (book.getIsbn() == isbn) {
                book.returnBook();
                return;
            }
        }
        cout << "Книга с ISBN " << isbn << " не найдена" << endl;
    }
    
    void displayAllBooks() const {
        cout << "\n=== Библиотека: " << name << " ===" << endl;
        cout << "Адрес: " << address << endl;
        cout << "\nВсе книги:" << endl;
        for (size_t i = 0; i < books.size(); i++) {
            cout << "\n" << (i + 1) << ". ";
            books[i].displayInfo();
        }
    }
    
    void displayAvailableBooks() const {
        cout << "\nДоступные книги:" << endl;
        int count = 0;
        for (const auto& book : books) {
            if (book.getIsAvailable()) {
                cout << "\n";
                book.displayInfo();
                count++;
            }
        }
        if (count == 0) {
            cout << "Нет доступных книг" << endl;
        }
    }
};

void runTask5() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 5: Композиция - Библиотека ===" << endl;
    
    Library library("Центральная библиотека", "ул. Библиотечная, 1");
    
    library.addBook(Book("Война и мир", "Толстой Л.Н.", "978-5-17-123456-7", 1869));
    library.addBook(Book("Преступление и наказание", "Достоевский Ф.М.", "978-5-17-234567-8", 1866));
    library.addBook(Book("Мастер и Маргарита", "Булгаков М.А.", "978-5-17-345678-9", 1967));
    
    library.displayAllBooks();
    
    cout << "\n--- Операции с книгами ---" << endl;
    library.borrowBook("978-5-17-123456-7");
    library.borrowBook("978-5-17-234567-8");
    
    library.displayAvailableBooks();
    
    cout << "\n--- Возврат книги ---" << endl;
    library.returnBook("978-5-17-123456-7");
    
    library.displayAvailableBooks();
}
