#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    void initialise(string name, int accNum, double initialDeposit) {
        accountHolder = name;
        accountNumber = accNum;
        if (initialDeposit >= 0) {
            balance = initialDeposit;
        } else {
            balance = 0;
            cout << "Error: Initial deposit cannot be negative. Set to R0.00" << endl;
        }
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful!" << endl;
        } else {
            cout << "Error: Deposit amount must be positive" << endl;
        }
    }

    bool withdraw(double amount) {
        if (amount <= 0) {
            cout << "Error: Withdrawal amount must be positive" << endl;
            return false;
        }
        if (amount > balance) {
            cout << "Error: Insufficient funds" << endl;
            return false;
        }
        balance -= amount;
        cout << "Withdrawal successful!" << endl;
        return true;
    }

    double getBalance() const {
        return balance;
    }

    string getAccountHolder() const {
        return accountHolder;
    }

    int getAccountNumber() const {
        return accountNumber;
    }

    void display() const {
        cout << "  Holder: " << accountHolder << endl;
        cout << "  Account Number: " << accountNumber << endl;
        cout << "  Balance: R" << balance << endl;
    }
};

int main() {
    cout << "=== Bank Account Manager ===" << endl << endl;

    BankAccount account1, account2;

    // Setup Account 1
    cout << "Setting up Account 1..." << endl;
    string name;
    cout << "Account holder name: ";
    getline(cin, name);
    int accNum;
    cout << "Account number: ";
    cin >> accNum;
    double initialDeposit;
    cout << "Initial deposit (R): ";
    cin >> initialDeposit;
    account1.initialise(name, accNum, initialDeposit);
    cin.ignore();
    cout << endl;

    // Setup Account 2
    cout << "Setting up Account 2..." << endl;
    cout << "Account holder name: ";
    getline(cin, name);
    cout << "Account number: ";
    cin >> accNum;
    cout << "Initial deposit (R): ";
    cin >> initialDeposit;
    account2.initialise(name, accNum, initialDeposit);
    cin.ignore();
    cout << endl;

    cout << "Accounts created successfully!" << endl << endl;

    // Menu loop
    int choice;
    do {
        cout << "=== Transaction Menu ===" << endl;
        cout << "1. Deposit to Account 1" << endl;
        cout << "2. Deposit to Account 2" << endl;
        cout << "3. Withdraw from Account 1" << endl;
        cout << "4. Withdraw from Account 2" << endl;
        cout << "5. Display all accounts" << endl;
        cout << "6. Transfer funds" << endl;
        cout << "0. Exit" << endl;
        cout << endl << "Choice: ";
        cin >> choice;

        double amount;

        switch (choice) {
            case 1:
                cout << "Amount to deposit (R): ";
                cin >> amount;
                account1.deposit(amount);
                cout << endl;
                break;
            case 2:
                cout << "Amount to deposit (R): ";
                cin >> amount;
                account2.deposit(amount);
                cout << endl;
                break;
            case 3:
                cout << "Amount to withdraw (R): ";
                cin >> amount;
                account1.withdraw(amount);
                cout << endl;
                break;
            case 4:
                cout << "Amount to withdraw (R): ";
                cin >> amount;
                account2.withdraw(amount);
                cout << endl;
                break;
            case 5:
                cout << endl << "=== Account Summary ===" << endl << endl;
                cout << "Account 1:" << endl;
                account1.display();
                cout << endl;
                cout << "Account 2:" << endl;
                account2.display();
                cout << endl;
                break;
            case 6: {
                int from, to;
                cout << "Transfer from account (1 or 2): ";
                cin >> from;
                cout << "Transfer to account (1 or 2): ";
                cin >> to;
                cout << "Amount to transfer (R): ";
                cin >> amount;

                if (from == 1 && to == 2) {
                    if (account1.withdraw(amount)) {
                        account2.deposit(amount);
                        cout << "Transfer successful!" << endl;
                    }
                } else if (from == 2 && to == 1) {
                    if (account2.withdraw(amount)) {
                        account1.deposit(amount);
                        cout << "Transfer successful!" << endl;
                    }
                } else {
                    cout << "Error: Invalid account numbers" << endl;
                }
                cout << endl;
                break;
            }
            case 0:
                cout << "Thank you for banking with us!" << endl;
                break;
            default:
                cout << "Invalid choice" << endl << endl;
        }
    } while (choice != 0);

    return 0;
}
