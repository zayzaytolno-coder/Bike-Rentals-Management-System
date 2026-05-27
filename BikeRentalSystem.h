#ifndef BIKERENTALSYSTEM_H
#define BIKERENTALSYSTEM_H

#include <vector>
#include <string>
#include "Bike.h"
#include "Staff.h"
#include "Station.h"

using namespace std;

class BikeRentalSystem {
public:
    BikeRentalSystem(string systemName);
    string getSystemName() const;
    double getTotalRentalRevenue() const;
    double getTotalStaffDisbursements() const;
    double getNetRevenueBalance() const;

    // Entity management
    void addBike(const Bike& b);
    void addStaff(const Staff& s);
    void addStation(const Station& st);

    // Search
    Bike*    findBike(string bikeID);
    Staff*   findStaff(string staffID);
    Station* findStation(string stationID);

    // Transactions
    void recordRentalPayment(string bikeID, double amount);
    void payStaff(string staffID, double amount);
    void assignStaffToStation(string stationID, string staffID);

    // Listings
    void listBikes() const;
    void listStaff() const;
    void listStations() const;

    // Reports
    void displayRevenueReport() const;
    void displayFullStatus() const;

private:
    string systemName;
    vector<Bike>    bikes;
    vector<Staff>   staffMembers;
    vector<Station> stations;
    double totalRentalRevenue;
    double totalStaffDisbursements;
};

#endif // BIKERENTALSYSTEM_H
