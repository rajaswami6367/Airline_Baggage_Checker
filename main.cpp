#include <iostream>
#include "passenger.h"
#include "baggage.h"
using namespace std;

double computeExcessFee(Passenger& p, Baggage& b)
{
    if (b.weight <= p.allowedWeight)
        return 0;

    double excess = b.weight - p.allowedWeight;

    return excess * 500;
}

int main()
{
    cout << "===== AIRLINE BAGGAGE CHECKER =====" << endl;

    string name, id, travelClass;
    double weight, bagWeight, length, width, height;

    cout << "Enter Passenger Name: ";
    getline(cin, name);

    cout << "Enter Passenger ID: ";
    getline(cin, id);

    cout << "Enter Travel Class: ";
    getline(cin, travelClass);

    cout << "Enter Allowed Weight: ";
    cin >> weight;

    Passenger p1(name, id, travelClass, weight);
    p1.setName(name).setClass(travelClass).setAllowance(weight);
    p1.display();

    cout << "\nEnter Baggage Weight: ";
    cin >> bagWeight;

    cout << "Enter Length: ";
    cin >> length;

    cout << "Enter Width: ";
    cin >> width;

    cout << "Enter Height: ";
    cin >> height;

    Baggage b1(bagWeight, length, width, height);

    b1.checkBaggage(p1.getAllowedWeight());
    cout << "Excess Fee: " << computeExcessFee(p1, b1) << " INR" << endl;

    return 0;
}