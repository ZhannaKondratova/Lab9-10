#include "OpticalFiber.h"
#include <iostream>

OpticalFiber::OpticalFiber(const std::string& n, double l, double rate)
    : SignalConductor(n, l), dataRate(rate) {}

OpticalFiber::~OpticalFiber() {}

void OpticalFiber::display() const {
    std::cout << "Optical Fiber: " << name
              << "\nLength: " << length << " m"
              << "\nData rate: " << dataRate << " Gbps\n";
}
