#pragma once
#include "Employee.h"

class HourlyEmployee : public Employee {
    double hourlyRate;
    double hoursWorked;
public:
    HourlyEmployee(const string& name, double rate, double hours)
        : Employee(name), hourlyRate(rate), hoursWorked(hours) {
    }

    double monthlyPay() const override {
        return hourlyRate * hoursWorked;
    }

    void print() const override {
        cout << "Hourly: " << name << ", pay = " << monthlyPay() << endl;
    }
};
