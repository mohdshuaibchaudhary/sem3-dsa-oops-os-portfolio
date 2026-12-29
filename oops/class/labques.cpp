#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    BankAccount(string name, double initialBalance) {
        if (initialBalance < 0) {
            cout << "Initial balance cannot be negative. Setting to 0.\n";
            initialBalance = 0;
        }
        accountHolder = name;
        balance = initialBalance;
        cout << "Account created for " << accountHolder 
             << " with balance: ₹" << balance << endl;
    }
    void displayAccount() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Current Balance: ₹" << balance << endl;
    }

    // Destructor to display a message when object is destroyed
    ~BankAccount() {
        cout << "Account of " << accountHolder 
             << " is now closed. Final balance was ₹" << balance << endl;
    }
};

int main() {
    string name;
    double initialBalance;

    cout << "Enter account holder name: ";
    getline(cin, name);

    cout << "Enter initial balance: ₹";
    if (!(cin >> initialBalance)) {
        cout << "Invalid input. Please enter a numeric value.\n";
        return 1; // Exit with error
    }

    // Create BankAccount object (constructor is called here)
    BankAccount account(name, initialBalance);

    cout << "\n--- Account Details ---\n";
    account.displayAccount(); 
    return 0;
}
