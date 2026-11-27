#ifndef BAGGAGE_H
#define BAGGAGE_H
class Passenger;
class Baggage
{
private:
    double weight;
    double length, width, height;
friend double computeExcessFee(Passenger&, Baggage&);

public:
    Baggage(double w, double l, double wi, double h);

    void checkBaggage(double allowedWeight);
};

#endif