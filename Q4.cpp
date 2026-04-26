#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

// Custom exception class for insufficient funds
class InsufficientFundsException : public runtime_error {
public:
    InsufficientFundsException()
        : runtime_error("Insufficient funds to complete withdrawal!") {}
};

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) : balance(initialBalance) {}

    double getBalance() const {
        return balance;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientFundsException();
        }
        balance -= amount;
    }
};

int main() {
    BankAccount account(500.0);

    cout << "Current Balance: $" << account.getBalance() << endl;
    cout << "Enter withdrawal amount: $";
    double amount;
    cin >> amount;

    try {
        account.withdraw(amount);
        cout << "Withdrawal successful! New Balance: $" << account.getBalance() << endl;
    } catch (const InsufficientFundsException& e) {
        cout << "Error: " << e.what() << endl;
        cout << "Current Balance: $" << account.getBalance() << endl;
    }

    cout << "\nCurrent Balance: $" << account.getBalance() << endl;
    cout << "Enter withdrawal amount: $";
    cin >> amount;

    try {
        account.withdraw(amount);
        cout << "Withdrawal successful! New Balance: $" << account.getBalance() << endl;
    } catch (const InsufficientFundsException& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}