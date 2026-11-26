#ifndef BAGGAGE_H
#define BAGGAGE_H

class Baggage
{
private:
    double weight;
    double length, width, height;

public:
    Baggage(double w, double l, double wi, double h);

    void checkBaggage(double allowedWeight);
};

#endif