#pragma once
#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
public:
    Employee(const string& name) : name(name) {}
    virtual ~Employee() {}

    virtual double monthlyPay() const = 0;
    virtual void print() const = 0;
};
