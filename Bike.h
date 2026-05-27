#ifndef BIKE_H
#define BIKE_H

#include <iostream>
#include <string>

using namespace std;

class Bike {
public:
    Bike(string id, string brand, string type, double dailyRate = 20.0);
    string getBikeID() const;
    string getBrand() const;
    string getType() const;
    double getRevenueCollected() const;
    double getDailyRate() const;
    double getRevenuePending() const;
    double getConditionScore() const;
    void collectRental(double amount);
    void setConditionScore(double score);
    void display() const;
private:
    string bikeID;
    string brand;
    string type;
    double revenueCollected;
    double dailyRate;
    double conditionScore; // -1 if not evaluated
};

#endif // BIKE_H
