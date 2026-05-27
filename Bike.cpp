#include "Bike.h"
#include <iomanip>

Bike::Bike(string id, string brand, string type, double dailyRate)
    : bikeID(id), brand(brand), type(type), revenueCollected(0.0), dailyRate(dailyRate), conditionScore(-1.0) {}

string Bike::getBikeID() const { return bikeID; }
string Bike::getBrand() const { return brand; }
string Bike::getType() const { return type; }
double Bike::getRevenueCollected() const { return revenueCollected; }
double Bike::getDailyRate() const { return dailyRate; }
double Bike::getRevenuePending() const { return dailyRate - revenueCollected; }
double Bike::getConditionScore() const { return conditionScore; }

void Bike::collectRental(double amount) {
    if (amount <= 0) {
        cout << "  Error: Rental payment amount must be positive." << endl;
        return;
    }
    double remaining = getRevenuePending();
    if (amount > remaining) {
        cout << "  Warning: Payment exceeds outstanding rental fee (NLe" << remaining << "). Adjusting to remaining." << endl;
        amount = remaining;
    }
    revenueCollected += amount;
    cout << "  Success: Collected NLe" << amount << " rental fee for bike " << bikeID << " (" << brand << " - " << type << ")" << endl;
}

void Bike::setConditionScore(double score) {
    conditionScore = score;
}

void Bike::display() const {
    cout << "  Bike ID: " << bikeID << " | Brand: " << brand << " | Type: " << type
         << " | Revenue: NLe" << revenueCollected << "/NLe" << dailyRate;
    if (conditionScore >= 0) {
        cout << " | Condition: " << fixed << setprecision(1) << conditionScore << "%";
    }
    cout << endl;
}
