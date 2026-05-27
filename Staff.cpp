#include "Staff.h"

Staff::Staff(string id, string name, string station, double monthlySalary)
    : staffID(id), name(name), station(station), monthlySalary(monthlySalary), salaryDisbursed(0.0) {}

string Staff::getStaffID() const { return staffID; }
string Staff::getName() const { return name; }
string Staff::getStation() const { return station; }
double Staff::getMonthlySalary() const { return monthlySalary; }
double Staff::getSalaryDisbursed() const { return salaryDisbursed; }

void Staff::receiveSalary(double amount) {
    if (amount <= 0) {
        cout << "  Error: Salary disbursement amount must be positive." << endl;
        return;
    }
    salaryDisbursed += amount;
    cout << "  Success: Disbursed NLe" << amount << " salary to staff " << name << " (" << staffID << ")" << endl;
}

void Staff::display() const {
    cout << "  Staff ID: " << staffID << " | Name: " << name << " | Station: " << station
         << " | Monthly Salary: NLe" << monthlySalary
         << " | Total Disbursed: NLe" << salaryDisbursed << endl;
}
