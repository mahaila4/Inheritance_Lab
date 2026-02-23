//
// Created by Mahaila Guzman on 2/23/26.
//

#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class BankAccount {
protected:
    string accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(string n, string h, double b) : accountNumber(n), accountHolder(h), balance(b) {}

    // makes sure deleting a pointer deletes the object too
    virtual ~BankAccount() {}

    string getAccountNumber() const { return accountNumber; }

    // lets certain classes overload it for child classes
    virtual void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
        } else {
            cout << "Insufficient funds!" << endl;
        }
    }

    void deposit(double amount) {
        balance += amount;
    }

    void operator+=(double amount) { deposit(amount); }
    void operator-=(double amount) { withdraw(amount); }

    static BankAccount createAccountFromInput();
    static void printAccount(const BankAccount& acc);

    double getBalance() const { return balance; }
};
// checking account
class CheckingAccount : public BankAccount {
private:
    double transactionFee;

public:
    CheckingAccount(string n, string h, double b, double fee)
        : BankAccount(n, h, b), transactionFee(fee) {}

    // override that makes sure the fee is included
    void withdraw(double amount) override {
        double total = amount + transactionFee;
        if (total <= balance) {
            balance -= total;
            cout << "Fee of $" << transactionFee << " applied." << endl;
        } else {
            cout << "Insufficient funds for withdrawal + fee!" << endl;
        }
    }
};

// savings account
class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:
    SavingsAccount(string n, string h, double b, double rate)
        : BankAccount(n, h, b), interestRate(rate) {}

    void calculateInterest() {
        double interest = balance * interestRate;
        balance += interest;
        cout << "Interest of $" << interest << " added." << endl;
    }
};
#endif