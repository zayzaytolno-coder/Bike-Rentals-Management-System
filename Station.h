#ifndef STATION_H
#define STATION_H

#include <iostream>
#include <string>

using namespace std;

class Station {
public:
    Station(string id, string name, string location, double bikeCapacity, double operatingBudget = 0.0);
    string getStationID() const;
    string getStationName() const;
    string getLocation() const;
    double getBikeCapacity() const;
    double getOperatingBudget() const;
    string getAssignedStaffID() const;
    void assignStaff(string staffID);
    void display() const;
private:
    string stationID;
    string stationName;
    string location;
    double bikeCapacity;
    double operatingBudget;
    string assignedStaffID; // empty if not assigned
};

#endif // STATION_H
