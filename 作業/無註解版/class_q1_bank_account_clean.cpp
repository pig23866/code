#include <iostream>
using namespace std;

class BankAccount {
private:
    int balance;

public:
    void setBalance(int amount) {
        if (amount >= 0) {
            balance = amount;
        }
    }

    void deposit(int amount) {
        if (amount <= 0) {
            cout << "Invalid Amount" << endl;
            return;
        }
        balance += amount;
        cout << "Deposit Successful!" << endl;
    }

    void withdraw(int amount) {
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

    void showBalance() {
        cout << "$" << balance << endl;
    }
};

int main() {
    BankAccount account;
    int initialBalance, depositAmount, withdrawAmount;

    cout << "Enter initial balance: ";
    cin >> initialBalance;
    if (initialBalance < 0) {
        cout << "Invalid Amount" << endl;
        return 0;
    }
    account.setBalance(initialBalance);

    cout << "Enter deposit amount: ";
    cin >> depositAmount;
    cout << "Enter withdrawal amount: ";
    cin >> withdrawAmount;

    cout << endl;
    cout << "===== Account Report =====" << endl;
    cout << "Initial Balance: ";
    account.showBalance();

    account.deposit(depositAmount);
    cout << "Current Balance: ";
    account.showBalance();

    account.withdraw(withdrawAmount);
    cout << "Current Balance: ";
    account.showBalance();

    cout << "Final Balance: ";
    account.showBalance();

    return 0;
}
