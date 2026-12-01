#include "baggage.h"
#include <iostream>
#include "passenger.h"
using namespace std;

Baggage::Baggage(double w, double l, double wi, double h)
{
    weight = w;
    length = l;
    width = wi;
    height = h;
}

void Baggage::checkBaggage(double allowedWeight)
{
    cout << "\nBaggage Weight: " << weight << " kg" << endl;

    if (weight <= allowedWeight)
        cout << "Weight: Allowed" << endl;
    else
        cout << "Weight: Excess" << endl;

    if (length + width + height <= 158)
        cout << "Dimensions: Allowed" << endl;
    else
        cout << "Dimensions: Excess" << endl;
}

        double computeExcessFee(Passenger& p, Baggage& b)
{
    if (b.weight > p.allowedWeight)
        return (b.weight - p.allowedWeight) * 500;

    return 0;
}
