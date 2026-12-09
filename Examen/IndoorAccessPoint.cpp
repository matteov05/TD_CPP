#include "IndoorAccessPoint.h"
#include <iostream>

IndoorAccessPoint::IndoorAccessPoint() {}

IndoorAccessPoint::IndoorAccessPoint(std::string _apId, std::string _model, std::string _building, int _installationYear, double _maxThroughputMbps, double _coverageRadiusM, bool _isOffline, int _roomCount)
    : AccessPoint(_apId, _model, _building, _installationYear, _maxThroughputMbps, _coverageRadiusM, _isOffline), roomCount(_roomCount) {}

IndoorAccessPoint::IndoorAccessPoint(const IndoorAccessPoint& copie)
    : AccessPoint(copie), roomCount(copie.roomCount) {}

int IndoorAccessPoint::getroomCount() {
    return roomCount;
}

void IndoorAccessPoint::setroomCount(int newroomCount) {
    roomCount = newroomCount;
}

std::string IndoorAccessPoint::getType() {
    return "IndoorAccessPoint";
}

void IndoorAccessPoint::printInfo() {
    AccessPoint::printInfo();
    std::cout << "Room count : " << roomCount << std::endl;
}