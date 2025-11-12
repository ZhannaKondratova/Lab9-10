#include "CoaxialCable.h"

CoaxialCable::CoaxialCable(const std::string& n, double l, double a)
    : SignalConductor(n, l), attenuation(a) {}

CoaxialCable::~CoaxialCable() {}

void CoaxialCable::display() const {
    std::cout << "Coaxial Cable: " << name
              << "\nLength: " << length << " m"
              << "\nAttenuation: " << attenuation << " dB/m\n";
}