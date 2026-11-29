#include "passenger.h"
#include <iostream>
using namespace std;

Passenger::Passenger(string n, string id, string cls, double weight)
{
    name = n;
    passengerID = id;
    travelClass = cls;
    allowedWeight = weight;
}

void Passenger::display()
{
    cout << "Name: " << name << endl;
    cout << "Passenger ID: " << passengerID << endl;
    cout << "Class: " << travelClass << endl;
    cout << "Allowed Weight: " << allowedWeight << " kg" << endl;
}
double Passenger::getAllowedWeight()
{
    return allowedWeight;
}
    Passenger& Passenger::setName(string n)
{
    name = n;
    return *this;
}

Passenger& Passenger::setClass(string cls)
{
    travelClass = cls;
    return *this;
}

Passenger& Passenger::setAllowance(double weight)
{
    allowedWeight = weight;
    return *this;
}