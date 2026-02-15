/* Name: Jared Peralta
 * Date: Feb 13, 2026
 * Purpose: Using Classes and Objects for a Bank Account */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    string accountHolderName;
    double balance;
public:
    BankAccount();
    BankAccount(string accNum, string accName, double startBal);

    string getAccountNumber() const;
    string getAccountHolderName() const;
    double getBalance() const;

    void setAccountHolderName(string newName);
    void deposit(double amount);
    void withdraw(double amount);
};

BankAccount::BankAccount() {
    accountNumber = "0000";
    accountHolderName = "Unknown";
    balance = 0.0;

}

BankAccount::BankAccount(string accNum, string accName, double startBal) {
    accountNumber = accNum;
    accountHolderName = accName;
    balance = startBal;

}

string BankAccount::getAccountNumber() const {
    return accountNumber;
}
string BankAccount::getAccountHolderName() const{
    return accountHolderName;

}
double BankAccount::getBalance()const {
    return balance;
}
void BankAccount::setAccountHolderName(string newName) {
    accountHolderName = newName;

}
void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        cout << "Deposit successful. New Balance: $" << balance << endl;
    } else {
        cout << "Invalid deposit amount. " << endl;
    }
}
void BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        cout << "Withdraw successful. New Balance: $" << balance << endl;
    } else if (amount > balance) {
        cout << "Insufficient funds. Current balance is $" << balance << endl;
    } else {
        cout << "Invalid withdrawal amount." << endl;
    }
}

int main() {
    vector<BankAccount> accounts;
    int choice;
    do {
        cout<< " Menu " << endl;
        cout << "1. Create New Account" << endl;
        cout << "2. View Account" << endl;
        cout << "3. Withdraw Funds" << endl;
        cout << "4. Display All Accounts" << endl;
        cout << "5. Quit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Please try again." << endl;
            cin >> choice;
        }
        if (choice == 1) {
            string num, name;
            double bal;

            cout << "Enter account number: ";
            cin >> num;
            cout << "Enter account holder name: ";
            cin.ignore();
            getline(cin, name);

            cout <<"Enter Starting Balance: ";
            cin >> bal;
            while (cin.fail() || bal < 0) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input. Please try again." << endl;
                cin >> bal;
            }
            BankAccount newAcc(num, name, bal);
            accounts.push_back(newAcc);
            cout<<"Account created." << endl;
        } else if (choice == 2) {
            string searchNum;
            double amount;
            bool found = false;

            cout << "Enter Account Number to deposit into: ";
            cin >> searchNum;

            for (int i = 0; i < accounts.size(); i++) {
                if (accounts[i].getAccountNumber()== searchNum) {
                    found = true;
                    cout << "Enter deposit amount: ";
                    cin >> amount;
                    while (cin.fail() || amount <= 0) {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid input. Please try again." << endl;
                        cin >> amount;
                    }
                    accounts[i].deposit(amount);
                    break;
                }
            }
            if (!found) cout << "Account not found." << endl;
        }else if (choice == 3) {
            string searchNum;
            double amount;
            bool found = false;

            cout << "Enter ACcount Number to withdraw from: ";
            cin >> searchNum;

            for (int i = 0; i < accounts.size(); i++) {
                if (accounts[i].getAccountNumber()== searchNum) {
                    found = true;
                    cout << "Enter withdraw amount: ";
                    cin >> amount;
                    while (cin.fail() || amount <= 0) {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid input. Please try again.";
                        cin >> amount;

                    }
                    accounts[i].withdraw(amount);
                    break;
                }
            }
            if (!found) cout << "Account not found." << endl;

        } else if (choice == 4) {
            if (accounts.empty()) {
                cout << "Account not found." << endl;
            } else {
                for (int i = 0; i < accounts.size(); i++) {
                    cout << "\nAccount number: " << accounts[i].getAccountNumber() << endl;
                    cout << "Name: " << accounts[i].getAccountHolderName() << endl;
                    cout << "Balance: $" << accounts[i].getBalance() << endl;

                }
            }
        } else if (choice == 5) {
            cout << "Exiting..." << endl;
    } else {
        cout << "Invalid input. Please try again." << endl;
    }

    } while (choice != 5);
    return 0;
}