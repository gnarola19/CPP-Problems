#include <iostream>
using namespace std;

class InsufficientBalance {};
class InvalidAmount {};

class BankAccount {
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void deposit(double amt) {
        if (amt <= 0)
            throw InvalidAmount();

        balance += amt;
    }

    void withdraw(double amt) {
        if (amt > balance)
            throw InsufficientBalance();

        if (amt <= 0)
            throw InvalidAmount();

        balance -= amt;
    }

    void showBalance() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    double bal, amt;
    int choice;

    string log[5];
    int i = 0;

    cout << "Enter initial balance: ";
    cin >> bal;

    BankAccount acc(bal);

    cout << "1. Deposit\n2. Withdraw\nEnter choice: ";
    cin >> choice;

    cout << "Enter amount: ";
    cin >> amt;

    try {
        if (choice == 1) {
            acc.deposit(amt);
            log[i++] = "Deposit successful";
        }
        else if (choice == 2) {
            acc.withdraw(amt);
            log[i++] = "Withdraw successful";
        }
        else {
            cout << "Invalid choice";
        }
    }
    catch (InsufficientBalance) {
        log[i++] = "Error: Insufficient Balance";
    }
    catch (InvalidAmount) {
        log[i++] = "Error: Invalid Amount";
    }

    cout << "\nTransaction Log:\n";
    for (int j = 0; j < i; j++) {
        cout << log[j] << endl;
    }

    acc.showBalance();
    return 0;
}
