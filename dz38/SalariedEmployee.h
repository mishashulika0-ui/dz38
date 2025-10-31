#pragma once
#include "Employee.h"

class SalariedEmployee : public Employee {
    double salary;
public:
    SalariedEmployee(const string& name, double salary): Employee(name), salary(salary) {}

    double monthlyPay() const override {
        return salary;
    }

    void print() const override {
        cout << "Salaried: " << name << ", pay = " << monthlyPay() << endl;
    }
};
