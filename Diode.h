#ifndef DIODE_H
#define DIODE_H

#include <string>
#include <iostream>

class Diode {
public:
    double forwardVoltage;
    double maxReverseCurrent;
    std::string purpose;

    Diode(double fv, double mr, const std::string& p);
    ~Diode();

    void print() const;
};

#endif
