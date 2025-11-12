#ifndef COAXIAL_CABLE_H
#define COAXIAL_CABLE_H

#include "SignalConductor.h"

class CoaxialCable : public SignalConductor {
private:
    double attenuation; // dB/m

public:
    CoaxialCable(const std::string& n, double l, double a);
    ~CoaxialCable();

    void display() const override;
};

#endif