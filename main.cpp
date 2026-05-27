#include <iostream>
#include <string>
#include <limits>
#include <iomanip>
#include <algorithm>
#include "Bike.h"
#include "Staff.h"
#include "Station.h"
#include "BikeRentalSystem.h"

using namespace std;

// Utility: clear the input stream buffer
void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void showWelcome() {
    cout << "\n+------------------------------------------------------+\n"
         << "|        Welcome to the Bike Rentals Management System   |\n"
         << "|          Fleet & Station Administration Platform        |\n"
         << "+------------------------------------------------------+\n";
}

void showMenu() {
    cout << "\n=====================================================\n"
         << "        BIKE RENTALS MANAGEMENT SYSTEM DASHBOARD    \n"
         << "=====================================================\n"
         << "  [1]  Display Full Fleet & Revenue Status Report\n"
         << "  [2]  List All Registered Bikes\n"
         << "  [3]  Register a New Bike\n"
         << "  [4]  Record Bike Rental Payment\n"
         << "  [5]  List All Staff Members\n"
         << "  [6]  Add a New Staff Member\n"
         << "  [7]  Disburse Staff Monthly Salary\n"
         << "  [8]  List All Rental Stations\n"
         << "  [9]  Create a New Rental Station\n"
         << "  [10] Assign Staff to Station\n"
         << "  [11] View Revenue Financial Ledger\n"
         << "  [12] Exit Bike Rentals Management System\n"
         << "=====================================================\n"
         << "Select an option (1-12): ";
}

int main() {
    showWelcome();

    // Initialize the Bike Rentals Management System
    BikeRentalSystem system("Pinto's Bike Rentals Management System");

    // Preload some bikes
    Bike b1("BKE001", "Trek",      "Mountain Bike",  35.0);
    Bike b2("BKE002", "Specialized","Road Bike",      40.0);
    Bike b3("BKE003", "Giant",     "Hybrid Bike",    30.0);

    // Assign condition scores
    b1.setConditionScore(88.0);
    b2.setConditionScore(95.0);
    b3.setConditionScore(76.0);

    system.addBike(b1);
    system.addBike(b2);
    system.addBike(b3);

    // Preload some staff
    Staff s1("STF001", "Aminata Koroma", "Central Station", 1800.0);
    Staff s2("STF002", "Ibrahim Sesay",  "Waterfront Hub",  2000.0);
    system.addStaff(s1);
    system.addStaff(s2);

    // Preload some stations
    Station st1("STN001", "Central Station",  "City Centre - Main Road",    20.0, 12000.0);
    Station st2("STN002", "Waterfront Hub",   "Marina District - Pier 5",   15.0,  9000.0);
    system.addStation(st1);
    system.addStation(st2);

    int choice = 0;
    while (true) {
        showMenu();
        if (!(cin >> choice)) {
            cout << "  Error: Invalid input. Please enter a number.\n";
            clearInput();
            continue;
        }

        if (choice == 12) {
            cout << "\nThank you for using the Bike Rentals Management System. Goodbye!\n";
            break;
        }

        switch (choice) {
            case 1:
                system.displayFullStatus();
                break;
            case 2:
                system.listBikes();
                break;
            case 3: {
                string id, brand, type;
                double rate;
                cout << "\n--- Register New Bike ---\n";
                cout << "  Enter Bike ID (e.g. BKE004): ";
                cin >> id;
                cout << "  Enter Brand: ";
                clearInput();
                getline(cin, brand);
                cout << "  Enter Bike Type (e.g. Mountain Bike): ";
                getline(cin, type);
                cout << "  Enter Daily Rental Rate (NLe): ";
                while (!(cin >> rate) || rate < 0) {
                    cout << "    Invalid input. Enter a positive rate: ";
                    clearInput();
                }

                Bike newBike(id, brand, type, rate);
                double score;
                cout << "  Enter Condition Score (0-100%, enter -1 for not evaluated): ";
                while (!(cin >> score) || (score != -1 && (score < 0 || score > 100))) {
                    cout << "    Invalid input. Enter score 0-100 or -1: ";
                    clearInput();
                }
                if (score >= 0) {
                    newBike.setConditionScore(score);
                }

                system.addBike(newBike);
                break;
            }
            case 4: {
                string id;
                double amount;
                cout << "\n--- Record Bike Rental Payment ---\n";
                cout << "  Enter Bike ID: ";
                cin >> id;
                cout << "  Enter Payment Amount (NLe): ";
                while (!(cin >> amount) || amount <= 0) {
                    cout << "    Invalid amount. Enter a positive number: ";
                    clearInput();
                }
                system.recordRentalPayment(id, amount);
                break;
            }
            case 5:
                system.listStaff();
                break;
            case 6: {
                string id, name, station;
                double salary;
                cout << "\n--- Add New Staff Member ---\n";
                cout << "  Enter Staff ID (e.g. STF003): ";
                cin >> id;
                cout << "  Enter Staff Full Name: ";
                clearInput();
                getline(cin, name);
                cout << "  Enter Assigned Station Name: ";
                getline(cin, station);
                cout << "  Enter Monthly Salary (NLe): ";
                while (!(cin >> salary) || salary < 0) {
                    cout << "    Invalid input. Enter a positive number: ";
                    clearInput();
                }
                system.addStaff(Staff(id, name, station, salary));
                break;
            }
            case 7: {
                string id;
                double amount;
                cout << "\n--- Disburse Staff Monthly Salary ---\n";
                cout << "  Enter Staff ID: ";
                cin >> id;
                cout << "  Enter Salary Amount (NLe): ";
                while (!(cin >> amount) || amount <= 0) {
                    cout << "    Invalid amount. Enter a positive number: ";
                    clearInput();
                }
                system.payStaff(id, amount);
                break;
            }
            case 8:
                system.listStations();
                break;
            case 9: {
                string stnID, stnName, location;
                double capacity, budget;
                cout << "\n--- Create New Rental Station ---\n";
                cout << "  Enter Station ID (e.g. STN003): ";
                cin >> stnID;
                cout << "  Enter Station Name: ";
                clearInput();
                getline(cin, stnName);
                cout << "  Enter Location: ";
                getline(cin, location);
                cout << "  Enter Bike Capacity (number of bikes): ";
                while (!(cin >> capacity) || capacity <= 0) {
                    cout << "    Invalid capacity. Enter a positive number: ";
                    clearInput();
                }
                cout << "  Enter Annual Operating Budget (NLe): ";
                while (!(cin >> budget) || budget < 0) {
                    cout << "    Invalid budget. Enter a non-negative number: ";
                    clearInput();
                }
                system.addStation(Station(stnID, stnName, location, capacity, budget));
                break;
            }
            case 10: {
                string stnID, stfID;
                cout << "\n--- Assign Staff to Station ---\n";
                cout << "  Enter Station ID: ";
                cin >> stnID;
                cout << "  Enter Staff ID: ";
                cin >> stfID;
                system.assignStaffToStation(stnID, stfID);
                break;
            }
            case 11:
                system.displayRevenueReport();
                break;
            default:
                cout << "  Error: Invalid option. Please choose from 1 to 12.\n";
        }
    }

    return 0;
}
