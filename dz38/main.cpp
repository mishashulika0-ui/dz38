#include <iostream>
#include "HourlyEmployee.h"
#include "SalariedEmployee.h"
#include "Freelancer.h"
#include "Company.h"
#include "SafeArray.h"
#include "StringToInt.h"
#include "BankAccount.h"
using namespace std;

int main() {
    Company company;

    company.addEmployee(new HourlyEmployee("A", 15, 160));
    company.addEmployee(new SalariedEmployee("B", 3000));
    company.addEmployee(new Freelancer("C", 2000));

    cout << "Employees:\n";
    company.printAllEmployees();

    cout << "\nPayroll: " << company.totalMonthlyPayroll() << endl;

    company.sortBySalary();
    cout << "\nSorted:\n";
    company.printAllEmployees();

    company.removeEmployeeByIndex(1);
    cout << "\nAfter:\n";
    company.printAllEmployees();
    //___________________________
    try {
        SafeArray arr(3);
        arr[0] = 10;
        arr[2] = 30;
        for (size_t i = 0; i < arr.getSize(); i++)
            cout << arr[i] << " ";
        cout << endl;

        cout << safeStringToInt("123") << endl;
        cout << safeStringToInt("-56") << endl;

        BankAccount acc(100);
        acc.withdraw(50);
        cout << "Balance: " << acc.getBalance() << endl;
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}
