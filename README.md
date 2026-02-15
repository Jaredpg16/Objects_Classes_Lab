# BankAccount Class

A C++ class for a banking system

## Data Dictionary

| Attribute           | Data Type     | Description                                       |
|---------------------|---------------|---------------------------------------------------|
| `accountNumber`     | `std::string` | a unique identifier for the person's bank account |
| `accountHolderName` | `std::string` | The full name of the person's account             |
| `balance`           | `double`      | the current balance                               |

## Methods List

| Method Signature                                                        | Return Type   | Description                      |
|-------------------------------------------------------------------------|---------------|----------------------------------|
| `BankAccount()`                                                         | (Constructor) | Default constructor.             |
| `BankAccount(std::string accNum, std::string accName, double startBal)` | (Constructor) | Parameterized constructor.       |
| `getAccountNumber() const`                                              | `std::string` | Gets the account number.         |
| `getAccountHolderName() const`                                          | `std::string` | Gets the account holder name.    |
| `getBalance() const`                                                    | `double`      | Gets the current balance.        |
| `setAccountHolderName(newName)`                                         | `void`        | Updates the account holder name. |
| `deposit(amount)`                                                       | `void`        | Deposits to the account balance. |
| `withdraw(amount)`                                                      | `void`        | Removes funds.                   |