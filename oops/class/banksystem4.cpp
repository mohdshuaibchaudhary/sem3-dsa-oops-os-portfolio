#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance; 

protected:
    string accountNumber; 

public:
    void setData(string accNo, double initialBal) {
        accountNumber = accNo;
        balance = initialBal;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << amount << " Deposited Successfully." << endl;
        }
    }

    void display() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: Rs. " << balance << endl;
    }
};

class SavingsAccount : public BankAccount {
public:
    void showAccountDetails() {
        cout << "Accessing Protected Member from Child Class: " << accountNumber << endl;
        
    }
};

int main() {
    SavingsAccount acc1;
    acc1.setData("SBIN0012345", 5000);
    acc1.deposit(1500);
    acc1.display();
    acc1.showAccountDetails();
    return 0;
}