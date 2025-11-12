#include "SignalConductor.h"

SignalConductor::SignalConductor(const std::string& n, double l)
    : name(n), length(l) {}

SignalConductor::~SignalConductor() {}

void SignalConductor::display() const {
    std::cout << "Signal conductor: " << name << "\nLength: " << length << " m\n";
}

double SignalConductor::getLength() const {
    return length;
}