#pragma once
#include <stdexcept>
using namespace std;

class BankAccount {
    double balance;

public:
    BankAccount(double initial);

    void deposit(double amount);
    void withdraw(double amount);
    double getBalance() const;
};
