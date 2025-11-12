#ifndef SIGNAL_CONDUCTOR_H
#define SIGNAL_CONDUCTOR_H

#include <iostream>
#include <string>
#include <vector>

// Base class
class SignalConductor {
protected:
    std::string name;
    double length; // in meters

public:
    SignalConductor(const std::string& n, double l);
    virtual ~SignalConductor();

    virtual void display() const;  // virtual function
    double getLength() const;
};

#endif