// Encapsulation in C++ is a fundamental concept of object-oriented programming that restricts direct access to an object's data and methods. It allows the internal representation of an object to be hidden from the outside, exposing only what is necessary through public methods. This helps in maintaining the integrity of the data and prevents unintended interference.

#include<iostream>
#include<string>
using namespace std;

class Accounts {
    
    private:
    double balance; // Private member variable to store the account balance

    public:
    // Constructor to initialize the account with a balance
    Accounts(double initialBalance) {
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
            cout << "Initial balance cannot be negative. Setting balance to 0." << endl;
        }
    }

    // Public method to deposit money into the account
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << ". New balance: " << balance << endl;
        } else {
            cout << "Deposit amount must be positive." << endl;
        }
    }

    // Public method to withdraw money from the account
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrew: " << amount << ". New balance: " << balance << endl;
        } else if (amount > balance) {
            cout << "Insufficient funds. Current balance: " << balance << endl;
        } else {
            cout << "Withdrawal amount must be positive." << endl;
        }
    }

    // Public method to get the current account balance
    double getBalance() const {
        return balance;
    }
};

int main() {
    Accounts myAccount(1000); // Create an account with an initial balance of 1000

    myAccount.deposit(500);   // Deposit 500
    myAccount.withdraw(200);  // Withdraw 200
    cout << "Current balance: " << myAccount.getBalance() << endl; // Display current balance

    myAccount.withdraw(1500); // Attempt to withdraw more than the balance
    myAccount.deposit(-100);  // Attempt to deposit a negative amount

    cout << "Final balance: " << myAccount.getBalance() << endl; // Display final balance

    return 0;
}