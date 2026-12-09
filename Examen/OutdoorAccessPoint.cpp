#include "OutdoorAccessPoint.h"
#include <iostream>

OutdoorAccessPoint::OutdoorAccessPoint() {}

OutdoorAccessPoint::OutdoorAccessPoint(std::string _apId, std::string _model, std::string _building, int _installationYear, double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline, int _mastHeightM)
    : AccessPoint(_apId, _model, _building, _installationYear, _maxThroughputMbps, _coverageRadiusM, _isOffline), mastHeightM(_mastHeightM) {}

OutdoorAccessPoint::OutdoorAccessPoint(const OutdoorAccessPoint& copie)
    : AccessPoint(copie), mastHeightM(copie.mastHeightM) {}

int OutdoorAccessPoint::getmastHeightM() {
    return mastHeightM;
}

void OutdoorAccessPoint::setmastHeightM(int newmastHeightM) {
    mastHeightM = newmastHeightM;
}

std::string OutdoorAccessPoint::getType() {
    return "OutdoorAccessPoint";
}

void OutdoorAccessPoint::printInfo() {
    AccessPoint::printInfo();
    std::cout << "Mast height : " << mastHeightM << " m" << std::endl;
}