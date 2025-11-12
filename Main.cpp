#include <iostream>
#include <vector>
#include <string>
#include "SignalConductor.h"
#include "CoaxialCable.h"
#include "OpticalFiber.h"

using namespace std;

double getValidDouble(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        string input;
        getline(cin, input);
        try {
            value = stod(input);
            if (value > 0) break;
            else cout << "Error: the value must be positive.\n";
        } catch (...) {
            cout << "Error: please enter a number.\n";
        }
    }
    return value;
}

string getValidString(const string& prompt) {
    string text;
    while (true) {
        cout << prompt;
        getline(cin, text);
        if (!text.empty()) break;
        else cout << "Field cannot be empty!\n";
    }
    return text;
}

int main() {
    vector<SignalConductor*> conductors;

    cout << "=== Enter data for the coaxial cable ===\n";
    string name = getValidString("Enter cable name: ");
    double length = getValidDouble("Enter cable length (m): ");
    double attenuation = getValidDouble("Enter attenuation (dB/m): ");
    conductors.push_back(new CoaxialCable(name, length, attenuation));

    cout << "\n=== Enter data for the optical fiber ===\n";
    name = getValidString("Enter cable name: ");
    length = getValidDouble("Enter cable length (m): ");
    double dataRate = getValidDouble("Enter data rate (Gbps): ");
    conductors.push_back(new OpticalFiber(name, length, dataRate));

    cout << "\n=== Information about all signal conductors ===\n";
    double totalLength = 0;

    for (const auto& c : conductors) {
        c->display();
        cout << "----------------------------------\n";
        totalLength += c->getLength();
    }

    cout << "\nTotal length of all signal conductors: "
         << totalLength << " m\n";

    for (auto& c : conductors)
        delete c;

    cout << "\nPress Enter to exit...";
    cin.ignore();
    cin.get();

    return 0;
}

