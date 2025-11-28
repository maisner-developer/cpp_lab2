// Задача 6: Статические члены и константы
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    string ownerName;
    double balance;
    static int totalAccounts;
    static double totalBankBalance;
    const double MIN_BALANCE = 10.0;

public:
    BankAccount(string accNum, string owner, double initialBalance) 
        : accountNumber(accNum), ownerName(owner), balance(initialBalance) {
        totalAccounts++;
        totalBankBalance += balance;
    }
    
    ~BankAccount() {
        totalAccounts--;
        totalBankBalance -= balance;
    }
    
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            totalBankBalance += amount;
            cout << "Пополнение на " << amount << " руб. Новый баланс: " << balance << " руб." << endl;
        }
    }
    
    void withdraw(double amount) {
        if (amount > 0 && balance - amount >= MIN_BALANCE) {
            balance -= amount;
            totalBankBalance -= amount;
            cout << "Снятие " << amount << " руб. Новый баланс: " << balance << " руб." << endl;
        } else if (balance - amount < MIN_BALANCE) {
            cout << "Ошибка: баланс не может быть меньше " << MIN_BALANCE << " руб." << endl;
        }
    }
    
    void displayAccountInfo() const {
        cout << "Счет №" << accountNumber << endl;
        cout << "Владелец: " << ownerName << endl;
        cout << "Баланс: " << balance << " руб." << endl;
    }
    
    static int getTotalAccounts() {
        return totalAccounts;
    }
    
    static double getTotalBankBalance() {
        return totalBankBalance;
    }
    
    static double getAverageBalance() {
        if (totalAccounts > 0) {
            return totalBankBalance / totalAccounts;
        }
        return 0;
    }
};

int BankAccount::totalAccounts = 0;
double BankAccount::totalBankBalance = 0.0;

void runTask6() {
    SetConsoleOutputCP(CP_UTF8);
    cout << "\n=== Задача 6: Статические члены класса ===" << endl;
    
    cout << "Создание счетов..." << endl;
    BankAccount acc1("001", "Иванов И.И.", 5000);
    BankAccount acc2("002", "Петров П.П.", 10000);
    BankAccount acc3("003", "Сидоров С.С.", 7500);
    
    cout << "\nИнформация о банке:" << endl;
    cout << "Всего счетов: " << BankAccount::getTotalAccounts() << endl;
    cout << "Общий баланс банка: " << BankAccount::getTotalBankBalance() << " руб." << endl;
    cout << "Средний баланс: " << BankAccount::getAverageBalance() << " руб." << endl;
    
    cout << "\n--- Операции со счетом 1 ---" << endl;
    acc1.displayAccountInfo();
    acc1.deposit(2000);
    acc1.withdraw(1000);
    acc1.withdraw(10000);
    
    cout << "\n--- Операции со счетом 2 ---" << endl;
    acc2.displayAccountInfo();
    acc2.withdraw(5000);
    
    cout << "\nИнформация о банке после операций:" << endl;
    cout << "Всего счетов: " << BankAccount::getTotalAccounts() << endl;
    cout << "Общий баланс банка: " << BankAccount::getTotalBankBalance() << " руб." << endl;
    cout << "Средний баланс: " << BankAccount::getAverageBalance() << " руб." << endl;
}
