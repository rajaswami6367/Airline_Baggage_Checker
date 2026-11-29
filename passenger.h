#ifndef PASSENGER_H
#define PASSENGER_H

class Baggage;

#include <string>
using namespace std;

class Passenger
{
private:
    string name;
    string passengerID;
    string travelClass;
    double allowedWeight;
friend double computeExcessFee(Passenger&, Baggage&);

public:
    Passenger(string n, string id, string cls, double weight);

    void display();
    double getAllowedWeight();
    Passenger& setName(string n);
Passenger& setClass(string cls);
Passenger& setAllowance(double weight);
};

#endif