#pragma once
#include <vector>
#include <algorithm>
#include <stdexcept>
#include "Employee.h"
using namespace std;

class Company {
    vector<Employee*> employees;

public:
    ~Company() {
        for (size_t i = 0; i < employees.size(); i++)
            delete employees[i];
    }


    void addEmployee(Employee* emp) {
        employees.push_back(emp);
    }

    void printAllEmployees() const {
        for (auto e : employees)
            e->print();
    }

    double totalMonthlyPayroll() const {
        double sum = 0;
        for (auto e : employees)
            sum += e->monthlyPay();
        return sum;
    }

    void removeEmployeeByIndex(size_t index) {
        if (index >= employees.size())
            throw out_of_range("Invalid employee index");

        delete employees[index]; 
        employees.erase(employees.begin() + index);
    }

    void sortBySalary() {
        sort(employees.begin(), employees.end(), [](Employee* a, Employee* b) {
                return a->monthlyPay() < b->monthlyPay();
            }
        );
    }
};
