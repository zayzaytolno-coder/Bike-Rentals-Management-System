#ifndef STAFF_H
#define STAFF_H

#include <iostream>
#include <string>

using namespace std;

class Staff {
public:
    Staff(string id, string name, string station, double monthlySalary = 1500.0);
    string getStaffID() const;
    string getName() const;
    string getStation() const;
    double getMonthlySalary() const;
    double getSalaryDisbursed() const;
    void receiveSalary(double amount);
    void display() const;
private:
    string staffID;
    string name;
    string station;
    double monthlySalary;
    double salaryDisbursed;
};

#endif // STAFF_H
