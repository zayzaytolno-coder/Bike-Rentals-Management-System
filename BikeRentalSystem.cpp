#include "BikeRentalSystem.h"
#include <iostream>

BikeRentalSystem::BikeRentalSystem(string systemName)
    : systemName(systemName), totalRentalRevenue(0.0), totalStaffDisbursements(0.0) {}

string BikeRentalSystem::getSystemName() const { return systemName; }
double BikeRentalSystem::getTotalRentalRevenue() const { return totalRentalRevenue; }
double BikeRentalSystem::getTotalStaffDisbursements() const { return totalStaffDisbursements; }
double BikeRentalSystem::getNetRevenueBalance() const { return totalRentalRevenue - totalStaffDisbursements; }

// Entity management
void BikeRentalSystem::addBike(const Bike& b) {
    for (const auto& existing : bikes) {
        if (existing.getBikeID() == b.getBikeID()) {
            cout << "  Error: Bike ID " << b.getBikeID() << " already exists." << endl;
            return;
        }
    }
    bikes.push_back(b);
    cout << "  Success: Registered bike " << b.getBikeID() << " (" << b.getBrand() << " - " << b.getType() << ")" << endl;
}

void BikeRentalSystem::addStaff(const Staff& s) {
    for (const auto& existing : staffMembers) {
        if (existing.getStaffID() == s.getStaffID()) {
            cout << "  Error: Staff ID " << s.getStaffID() << " already exists." << endl;
            return;
        }
    }
    staffMembers.push_back(s);
    cout << "  Success: Added staff member " << s.getName() << " (" << s.getStaffID() << ")" << endl;
}

void BikeRentalSystem::addStation(const Station& st) {
    for (const auto& existing : stations) {
        if (existing.getStationID() == st.getStationID()) {
            cout << "  Error: Station ID " << st.getStationID() << " already exists." << endl;
            return;
        }
    }
    stations.push_back(st);
    cout << "  Success: Created station " << st.getStationID() << ": " << st.getStationName() << " @ " << st.getLocation() << endl;
}

// Search
Bike* BikeRentalSystem::findBike(string bikeID) {
    for (auto& b : bikes) {
        if (b.getBikeID() == bikeID) return &b;
    }
    return nullptr;
}

Staff* BikeRentalSystem::findStaff(string staffID) {
    for (auto& s : staffMembers) {
        if (s.getStaffID() == staffID) return &s;
    }
    return nullptr;
}

Station* BikeRentalSystem::findStation(string stationID) {
    for (auto& st : stations) {
        if (st.getStationID() == stationID) return &st;
    }
    return nullptr;
}

// Transactions
void BikeRentalSystem::recordRentalPayment(string bikeID, double amount) {
    Bike* b = findBike(bikeID);
    if (!b) {
        cout << "  Error: Bike " << bikeID << " not found." << endl;
        return;
    }
    b->collectRental(amount);
    totalRentalRevenue += amount;
}

void BikeRentalSystem::payStaff(string staffID, double amount) {
    Staff* s = findStaff(staffID);
    if (!s) {
        cout << "  Error: Staff " << staffID << " not found." << endl;
        return;
    }
    s->receiveSalary(amount);
    totalStaffDisbursements += amount;
}

void BikeRentalSystem::assignStaffToStation(string stationID, string staffID) {
    Station* st = findStation(stationID);
    Staff*   s  = findStaff(staffID);
    if (!st) { cout << "  Error: Station " << stationID << " not found." << endl; return; }
    if (!s)  { cout << "  Error: Staff "   << staffID   << " not found." << endl; return; }
    st->assignStaff(staffID);
}

// Listings
void BikeRentalSystem::listBikes() const {
    cout << "\n=== Registered Bikes (" << bikes.size() << ") ===" << endl;
    if (bikes.empty()) { cout << "  No bikes registered yet." << endl; return; }
    for (const auto& b : bikes) b.display();
}

void BikeRentalSystem::listStaff() const {
    cout << "\n=== Active Staff Members (" << staffMembers.size() << ") ===" << endl;
    if (staffMembers.empty()) { cout << "  No staff added yet." << endl; return; }
    for (const auto& s : staffMembers) s.display();
}

void BikeRentalSystem::listStations() const {
    cout << "\n=== Rental Stations (" << stations.size() << ") ===" << endl;
    if (stations.empty()) { cout << "  No stations created yet." << endl; return; }
    for (const auto& st : stations) st.display();
}

// Reports
void BikeRentalSystem::displayRevenueReport() const {
    cout << "\n====================================" << endl;
    cout << "   REVENUE LEDGER: " << systemName << endl;
    cout << "====================================" << endl;
    cout << "  Total Rental Revenue Collected: NLe" << totalRentalRevenue << endl;
    cout << "  Total Staff Disbursements:      NLe" << totalStaffDisbursements << endl;
    cout << "  Net Revenue Balance:            NLe" << getNetRevenueBalance() << endl;
    cout << "====================================" << endl;
}

void BikeRentalSystem::displayFullStatus() const {
    cout << "\n==================================================" << endl;
    cout << "   FULL SYSTEM STATUS REPORT: " << systemName << endl;
    cout << "==================================================" << endl;
    listStaff();
    listBikes();
    listStations();
    displayRevenueReport();
}
