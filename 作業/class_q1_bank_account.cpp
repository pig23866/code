/*
 * 題目來源：題目/C++_Class_情境題_學生題目卷.pdf
 * 題號與名稱：第一題｜銀行帳戶存提款管理系統（Easy，20 分）
 * 情境說明：建立簡易帳戶管理系統，將餘額 balance 設為 private，透過 public 成員函式進行存提款與查詢。
 * 程式要求與限制：
 *   1. 實作 class BankAccount，包含 private 成員 balance 與 setBalance、deposit、withdraw、showBalance 四個 public 函式。
 *   2. 初始餘額不得小於 0（無效顯示 Invalid Amount 並結束）；存提款須大於 0（否則顯示 Invalid Amount，餘額不變）。
 *   3. 提款超過目前餘額顯示 Insufficient Balance，餘額不變。
 *   4. 不得在 main() 直接修改 balance，亦不可用全域變數儲存餘額。
 */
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
