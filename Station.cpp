#include "Station.h"

Station::Station(string id, string name, string location, double bikeCapacity, double operatingBudget)
    : stationID(id), stationName(name), location(location), bikeCapacity(bikeCapacity), operatingBudget(operatingBudget), assignedStaffID("") {}

string Station::getStationID() const { return stationID; }
string Station::getStationName() const { return stationName; }
string Station::getLocation() const { return location; }
double Station::getBikeCapacity() const { return bikeCapacity; }
double Station::getOperatingBudget() const { return operatingBudget; }
string Station::getAssignedStaffID() const { return assignedStaffID; }

void Station::assignStaff(string staffID) {
    assignedStaffID = staffID;
    cout << "  Success: Staff " << staffID << " assigned to station " << stationID << endl;
}

void Station::display() const {
    cout << "  Station ID: " << stationID << " | Name: " << stationName << " -> Location: " << location
         << " | Bike Capacity: " << bikeCapacity << " | Operating Budget: NLe" << operatingBudget;
    if (!assignedStaffID.empty()) {
        cout << " | Staff: " << assignedStaffID;
    }
    cout << endl;
}
