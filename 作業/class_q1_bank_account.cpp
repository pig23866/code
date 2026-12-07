#include <iostream>
#include <cstdlib>
using namespace std;

class BankAccount {
private:
    int balance;

public:
    void setBalance(int amount);
    void deposit(int amount);
    void withdraw(int amount);
    void showBalance();
    int getBalance();
};

void BankAccount::setBalance(int amount) {
    if (amount < 0) {
        cout << "Invalid Amount" << endl;
        exit(0);
    }
    balance = amount;
}

void BankAccount::deposit(int amount) {
    if (amount <= 0) {
        cout << "Invalid Amount" << endl;
        return;
    }
    balance += amount;
    cout << "Deposit Successful!" << endl;
}

void BankAccount::withdraw(int amount) {
    if (amount <= 0) {
        cout << "Invalid Amount" << endl;
        return;
    }
    if (amount > balance) {
        cout << "Insufficient Balance" << endl;
        return;
    }
    balance -= amount;
    cout << "Withdrawal Successful!" << endl;
}

void BankAccount::showBalance() {
    cout << "Current Balance: $" << balance << endl;
}

int BankAccount::getBalance() {
    return balance;
}

int main() {
    BankAccount account;
    int initialBalance, depositAmount, withdrawAmount;

    cout << "Enter initial balance: ";
    cin >> initialBalance;
    account.setBalance(initialBalance);

    cout << "Enter deposit amount: ";
    cin >> depositAmount;

    cout << "Enter withdrawal amount: ";
    cin >> withdrawAmount;

    cout << endl;
    cout << "===== Account Report =====" << endl;
    cout << "Initial Balance: $" << account.getBalance() << endl;

    account.deposit(depositAmount);
    account.showBalance();

    account.withdraw(withdrawAmount);
    account.showBalance();

    cout << "Final Balance: $" << account.getBalance() << endl;

    return 0;
}
