#include <iostream>
#include <string>
#include <vector>

class BankAccount {
public:
    class Transaction {
    private:
        std::string type;
        double amount;
        double resultingBalance;

    public:
        Transaction(const std::string& t, double amt, double bal) 
            : type(t), amount(amt), resultingBalance(bal) {}

        void display() const {
            std::cout << "  - Type: " << type 
                      << ", Amount: $" << amount 
                      << ", Balance After: $" << resultingBalance << "\n";
        }
    };

private:
    std::string accountNumber;
    std::string ownerName;
    double balance;
    std::vector<Transaction> history;

public:
    BankAccount(std::string accNum, std::string name, double initialBalance)
        : accountNumber(accNum), ownerName(name), balance(initialBalance) {
        history.emplace_back("INITIAL DEPOSIT", initialBalance, balance);
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            history.emplace_back("DEPOSIT", amount, balance);
            std::cout << "Successfully deposited $" << amount << "\n";
        } else {
            std::cout << "Invalid deposit amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            history.emplace_back("WITHDRAW", amount, balance);
            std::cout << "Successfully withdrew $" << amount << "\n";
        } else {
            std::cout << "Insufficient funds or invalid amount!\n";
        }
    }

    void displayAccountInfo() const {
        std::cout << "\nAccount Number: " << accountNumber << "\n";
        std::cout << "Owner: " << ownerName << "\n";
        std::cout << "Current Balance: $" << balance << "\n";
        std::cout << "Transaction History:\n";
        for (const auto& txn : history) {
            txn.display();
        }
    }
};

int main() {
    BankAccount myAccount("ACC12345", "Jane Doe", 1000.0);
    
    myAccount.deposit(250.0);
    myAccount.withdraw(100.0);
    
    myAccount.displayAccountInfo();

    return 0;
}
]