# Project 2: Bank Account Manager

**Difficulty:** EO1
**Topic:** Member Functions, Validation, and Encapsulation

## Learning Objectives

By completing this project, you will:
- Implement meaningful validation in mutator functions
- Create member functions that modify object state
- Practice encapsulation to maintain data integrity
- Work with multiple objects of the same class
- Use member functions to perform calculations
- Understand why private data is important for protecting critical information

## Problem Statement

Create a banking programme using a `BankAccount` class. Your programme should:

1. Create a `BankAccount` class with:
   - Private member variables: account holder name, account number, and balance
   - Public functions for deposit, withdrawal, and balance enquiry
   - Validation to prevent invalid operations (negative deposits, overdrafts, etc.)

2. In main():
   - Create 2 bank accounts
   - Allow the user to perform operations on both accounts
   - Display final account statuses

## Sample Output

```
=== Bank Account Manager ===

Setting up Account 1...
Account holder name: Alice Johnson
Account number: 1001
Initial deposit (R): 5000.00

Setting up Account 2...
Account holder name: Bob Williams
Account number: 1002
Initial deposit (R): 3000.00

Accounts created successfully!

=== Transaction Menu ===
1. Deposit to Account 1
2. Deposit to Account 2
3. Withdraw from Account 1
4. Withdraw from Account 2
5. Display all accounts
6. Transfer funds
0. Exit

Choice: 1
Amount to deposit (R): 500.00
Deposit successful!

Choice: 3
Amount to withdraw (R): 200.00
Withdrawal successful!

Choice: 6
Transfer from account (1 or 2): 1
Transfer to account (1 or 2): 2
Amount to transfer (R): 1000.00
Transfer successful!

Choice: 5

=== Account Summary ===

Account 1:
  Holder: Alice Johnson
  Account Number: 1001
  Balance: R4300.00

Account 2:
  Holder: Bob Williams
  Account Number: 1002
  Balance: R4000.00

Choice: 0
Thank you for banking with us!
```

## Requirements

- **Strict validation required**:
  - Cannot deposit negative or zero amounts
  - Cannot withdraw more than the current balance
  - Cannot withdraw negative or zero amounts
  - Initial deposit must be >= 0
- **Encapsulation**: All member variables must be private
- **Member functions should modify state**: deposit() and withdraw() modify the balance
- **Use British spelling** (programme, initialise, etc.)
- **Currency format**: Use "R" for South African Rand
- **No constructors yet**: Use an initialise() or setup() function

## Class Structure Hint

```cpp
class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    // Setup function (since no constructors yet)
    void initialise(string name, int accNum, double initialDeposit);

    // Transaction functions
    void deposit(double amount);
    bool withdraw(double amount);  // Returns true if successful

    // Accessor functions
    double getBalance() const;
    string getAccountHolder() const;
    int getAccountNumber() const;

    // Display function
    void display() const;
};
```

## Compilation and Running

### Using the Makefile (Recommended)

```bash
make
./bank_account
```

To clean up:
```bash
make clean
```

### Manual Compilation

```bash
g++ -std=c++98 -Wall -Wextra -o bank_account main.cpp
./bank_account
```

## GitHub Codespaces

1. Click "Code" → "Codespaces" → "Create codespace on main"
2. Wait **~2 minutes** for environment setup
3. Use the terminal to compile and run

## Tips and Hints

- Make `withdraw()` return a `bool` so you can check if it succeeded
- In `withdraw()`, check if amount <= balance before subtracting
- In `deposit()`, check if amount > 0 before adding
- Use getters to access private data when needed
- The transfer function can use withdraw() and deposit() from both accounts
- Test with invalid inputs (negative deposits, overdrafts) to ensure validation works

## Common Mistakes to Avoid

- Allowing negative deposits
- Allowing withdrawals that exceed the balance (overdrafts)
- Making balance public (it must be private for security!)
- Not checking return values from withdraw()
- Forgetting to mark accessor functions as `const`

## Extension Challenges (Optional)

1. **Transaction fee**: Charge R5.00 for each withdrawal

2. **Transaction limit**: Allow maximum 3 withdrawals per account

3. **Account types**: Add a `savingsAccount` boolean. Savings accounts earn 5% interest with an `addInterest()` function

4. **Transaction history**: Store the last 5 transactions (deposit/withdrawal amounts)

5. **Minimum balance**: Enforce a minimum balance of R100.00

## Need Help?

- Review validation in setter functions
- Remember: functions can return bool to indicate success/failure
- Test edge cases: What happens if someone tries to withdraw R1000 from an account with R500?
- Think about why balance must be private: it prevents code from directly setting `balance = -1000`

Good luck! Remember: validation protects your data from invalid states.
