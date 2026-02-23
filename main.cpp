/*
Author: Mahaila Guzman
Date: 2/23/26
Purpose: bank system with inheritance (modified operator overload lab)
*/

#include "BankAccount.h"
#include <vector>
#include <memory>

int main() {
    vector<unique_ptr<BankAccount>> allAccounts;
    int userChoice = 0;

    while (userChoice != 5) {
        cout << "\n--- My Enhanced Bank Menu ---" << endl;
        cout << "1. Create Checking Account" << endl;
        cout << "2. Create Savings Account" << endl;
        cout << "3. Deposit/Withdraw (Demonstrate Polymorphism)" << endl;
        cout << "4. Show All Accounts" << endl;
        cout << "5. Exit" << endl;
        cout << "Selection: ";
        cin >> userChoice;

        if (userChoice == 1) {
            // added a checking account
            allAccounts.push_back(make_unique<CheckingAccount>("C101", "Mahaila", 500.0, 2.50));
            cout << "Checking Account added." << endl;

        } else if (userChoice == 2) {
            // added a saving account
            allAccounts.push_back(make_unique<SavingsAccount>("S202", "Mahaila", 1000.0, 0.03));
            cout << "Savings Account added." << endl;

        } else if (userChoice == 3) {
            string searchNum;
            cout << "Enter Account Number: ";
            cin >> searchNum;

            for (auto& acc : allAccounts) {
                if (acc->getAccountNumber() == searchNum) {
                    double amt;
                    cout << "Enter amount to withdraw: ";
                    cin >> amt;

                    // pointer that knows if it's a checking or savings account
                    acc->withdraw(amt);

                    // applies interest automatically to savings account
                    SavingsAccount* sa = dynamic_cast<SavingsAccount*>(acc.get());
                    if (sa) {
                        sa->calculateInterest();
                    }
                }
            }
        } else if (userChoice == 4) {
            cout << "\n--- Current Accounts ---" << endl;
            for (const auto& acc : allAccounts) {
                // account is a pointer, these lines access the members
                cout << "Account: " << acc->getAccountNumber() << " | Balance: $" << acc->getBalance() << endl;
            }
        }
    }

    cout << "Goodbye, have a good day!" << endl;
    return 0;
}