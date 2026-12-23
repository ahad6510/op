
#include <iostream>
using namespace std;

class BankAccount {
    int accountNumber;
    double balance;

public:
    BankAccount(int acc, double bal) {
        accountNumber = acc;
        balance = bal;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Amount withdrawn\n";
        } else {
            cout << "Insufficient balance\n";
        }
    }

    double getBalance() {
        return balance;
    }
};

int main() {
    BankAccount b1(101, 5000);

    b1.deposit(2000);
    b1.withdraw(1000);

    cout << "Current Balance = " << b1.getBalance();

    return 0;
}
