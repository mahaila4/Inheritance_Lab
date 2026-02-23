//
// Created by Mahaila Guzman on 2/23/26.
//

#include "BankAccount.h"

BankAccount BankAccount::createAccountFromInput() {
    string number, holder;
    double initialBalance;

    cout << "Enter account number: ";
    cin >> number;
    cout << "Enter account holder name: ";
    cin.ignore(); // clears the newline character
    getline(cin, holder);
    cout << "Enter initial balance: ";
    cin >> initialBalance;

    return BankAccount(number, holder, initialBalance);
}

void BankAccount::printAccount(const BankAccount& acc) {
    cout << "Account Number: " << acc.accountNumber << endl;
    cout << "Account Holder: " << acc.accountHolder << endl;
    cout << "Balance: $" << acc.balance << endl;
    cout << "--------------------------" << endl;
}