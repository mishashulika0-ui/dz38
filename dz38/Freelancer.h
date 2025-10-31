#pragma once
#include "Employee.h"

class Freelancer : public Employee {
    double pay;
public:
    Freelancer(const string& name, double pay) : Employee(name), pay(pay) {}

    double monthlyPay() const override {
        return pay;
    }

    void print() const override {
        cout << "Freelancer: " << name << ", pay = " << monthlyPay() << endl;
    }
};
