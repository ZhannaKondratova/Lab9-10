#ifndef OPTICAL_FIBER_H
#define OPTICAL_FIBER_H

#include "SignalConductor.h"

class OpticalFiber : public SignalConductor {
private:
    double dataRate; // Gbps

public:
    OpticalFiber(const std::string& n, double l, double rate);
    ~OpticalFiber();

    void display() const override;
};

#endif