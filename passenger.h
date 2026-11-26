#ifndef PASSENGER_H
#define PASSENGER_H

#include <string>
using namespace std;

class Passenger
{
private:
    string name;
    string passengerID;
    string travelClass;
    double allowedWeight;

public:
    Passenger(string n, string id, string cls, double weight);

    void display();
    double getAllowedWeight();
};

#endif