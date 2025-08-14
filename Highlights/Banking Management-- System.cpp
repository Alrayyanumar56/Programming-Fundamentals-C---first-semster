#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int MAX_ACCOUNTS = 100;
struct BankAccount {
    string accountName;
    int accountNumber;
    double balance=0.0;

    BankAccount(string name, int accNum) {
        accountName = name;
        accountNumber = accNum;
        balance = 0.0;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: Rs." << amount << " successfully.\n";
        } else {
            cout << "Please enter a positive value.\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrew: Rs." << amount << " successfully.\n";
        } else if (amount > balance) {
            cout << "Insufficient funds. Current balance: Rs." << balance << ".\n";
        } else {
            cout << "Invalid withdrawal amount. Please enter a positive value.\n";
        }
    }

    void viewProfile() const {
        cout << "Account Holder: " << accountName << "\n";
        cout << "Account Number: " << accountNumber << "\n";
        cout << "Current Balance: Rs." << balance << "\n";
    }

    int getAccountNumber() const {
        return accountNumber;
    }
};

struct BankingSystem {
    BankAccount* accounts[MAX_ACCOUNTS];
    int accountCount;

    BankingSystem(){
    	accountCount = 0; 
	} 
    bool accountExists(int accNum) const {
        for (int i = 0; i < accountCount; ++i) {
            if (accounts[i]->getAccountNumber() == accNum) {
                return true;
            }
        }
        return false;
    }

	void createAccount() {
    	string name;
    	int accNum;

    	cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear input buffer
    	cout << "Enter account holder's name: ";
    	getline(cin, name);
    	cout << "Enter account number: ";
    	cin >> accNum;

    	if (cin.fail()) {
        cin.clear(); // Clear error flags
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear invalid input
        cout << "Account number must be an integer.\n";
        return;
    	}

    	if (accountExists(accNum)) {
        cout << "Account number already exists. Please choose a different number.\n";
        return;
    	}

    	if (accountCount >= MAX_ACCOUNTS) {
        cout << "Account limit reached. Cannot create more accounts.\n";
        return;
    	}

    	accounts[accountCount] = new BankAccount(name, accNum);
    	accountCount++;
    	cout << "Account created successfully!\n";
	}

    void deleteAccount() {
        int accNum;
        cout << "Enter Account-Number to Delete Account: ";
        cin >> accNum;

        for (int i = 0; i < accountCount; ++i) {
            if (accounts[i]->getAccountNumber() == accNum) {
                delete accounts[i];
                for (int j = i; j < accountCount - 1; ++j) {
                    accounts[j] = accounts[j + 1];
                }
                accountCount--;
                cout << "Account deleted successfully!\n";
                return;
            }
        }
        cout << "Account not found.\n";
    }

    void viewAccount() {
        int accNum;
        cout << "Enter account number to view: ";
        cin >> accNum;

        for (int i = 0; i < accountCount; ++i) {
            if (accounts[i]->getAccountNumber() == accNum) {
                accounts[i]->viewProfile();
                return;
            }
        }
        cout << "Account not found.\n";
    }

    void depositToAccount() {
        int accNum;
        long double amount;
        cout << "Enter Account-Number: ";
        cin >> accNum;
        cout << "Enter amount to deposit: ";
        cin >> amount;

        for (int i = 0; i < accountCount; ++i) {
            if (accounts[i]->getAccountNumber() == accNum) {
                accounts[i]->deposit(amount);
                return;
            }
        }
        cout << "Account not found.\n";
    }

    void withdrawFromAccount() {
        int accNum;
        long double amount;
        cout << "Enter Account-Number: ";
        cin >> accNum;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        for (int i = 0; i < accountCount; ++i) {
            if (accounts[i]->getAccountNumber() == accNum) {
                accounts[i]->withdraw(amount);
                return;
            }
        }
        cout << "Account not found.\n";
    }
};

int main() {
    BankingSystem bankingSystem;
    int choice;

    do {
        cout << "\n--- Banking Management-- System ---\n\n";
        cout << "1. Create Account\n";
        cout << "2. Delete Account\n";
        cout << "3. View Account Profile\n";
        cout << "4. Deposit Money\n";
        cout << "5. Withdraw Money\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { 
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            cout << "Invalid choice. Please select an option from the menu.\n";
            continue; 
        }

        switch (choice) {
            case 1:
                bankingSystem.createAccount();
                break;
            case 2:
                bankingSystem.deleteAccount();
                break;
            case 3:
                bankingSystem.viewAccount();
                break;
            case 4:
                bankingSystem.depositToAccount();
                break;
            case 5:
                bankingSystem.withdrawFromAccount();
                break;
            case 6:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Select from the above.\n";
        }
    } while (choice != 6);
}
