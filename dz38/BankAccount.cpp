#include "BankAccount.h"

BankAccount::BankAccount(double initial) : balance(initial) {}

void BankAccount::deposit(double amount) {
    balance += amount;
}

void BankAccount::withdraw(double amount) {
    balance -= amount;
}

double BankAccount::getBalance() const {
    return balance;
}
