#include "HighDensityAccessPoint.h"
#include <iostream>

HighDensityAccessPoint::HighDensityAccessPoint() {}

HighDensityAccessPoint::HighDensityAccessPoint(std::string _apId, std::string _model, std::string _building, int _installationYear, double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline, int _maxClients)
    : AccessPoint(_apId, _model, _building, _installationYear, _maxThroughputMbps, _coverageRadiusM, _isOffline), maxClients(_maxClients) {}

HighDensityAccessPoint::HighDensityAccessPoint(const HighDensityAccessPoint& copie)
    : AccessPoint(copie), maxClients(copie.maxClients) {}

int HighDensityAccessPoint::getmaxClients() {
    return maxClients;
}

void HighDensityAccessPoint::setmaxClients(int newmaxClients) {
    maxClients = newmaxClients;
}

std::string HighDensityAccessPoint::getType() {
    return "HighDensityAccessPoint";
}

void HighDensityAccessPoint::printInfo() {
    AccessPoint::printInfo();
    std::cout << "Maximum clients: " << maxClients << std::endl;
}
