#include <bits/stdc++.h>
using namespace std;

class Bank {
private:
    int balance;

public:
    Bank() {
        balance = 1000;
    }

    void deposit(int amount) {
        balance += amount;
        cout << "Amount Deposited\n";
    }

    void withdraw(int amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Amount Withdrawn\n";
        } else {
            cout << "Insufficient Balance\n";
        }
    }

    void display() {
        cout << "Balance: " << balance;
    }
};

int main() {
    Bank b;
    b.deposit(500);
    b.withdraw(200);
    b.display();

    return 0;
}