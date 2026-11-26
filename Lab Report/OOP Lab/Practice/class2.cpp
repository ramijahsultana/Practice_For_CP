#include <bits/stdc++.h>
using namespace std;

class BankAccount {
    int accountNumber;
    double balance;

public:
    void setData(int a, double b) {
        accountNumber = a;
        balance = b;
    }

    void deposit(double amount) {
        balance += amount;
    }

    void withdraw(double amount) {
        if(amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient Balance\n";
    }

    void displayBalance() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b;
    int aa,bb;
    cin >> aa >> bb;
    b.setData(aa, bb);

    cin >> aa >> bb;
    b.deposit(aa);
    b.withdraw(bb);
    b.displayBalance();

    return 0;
}