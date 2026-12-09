#include "AccessPoint.h"
#include <iostream>

AccessPoint::AccessPoint() {}

AccessPoint::AccessPoint(std::string _apId, std::string _model, std::string _building, int _installationYear, double _maxThroughputMbps,double _coverageRadiusM, bool _isOffline)
        : apId(_apId),model(_model),building(_building),installationYear(_installationYear),maxThroughputMbps(_maxThroughputMbps),coverageRadiusM(_coverageRadiusM),isOffline(_isOffline) {}

AccessPoint::AccessPoint(const AccessPoint& copie)
    : apId(copie.apId),model(copie.model),building(copie.building),installationYear(copie.installationYear),maxThroughputMbps(copie.maxThroughputMbps),coverageRadiusM(copie.coverageRadiusM),isOffline(copie.isOffline) {}


std::string AccessPoint::getapId() {
    return apId;
}

std::string AccessPoint::getmodel() {
    return model;
}

std::string AccessPoint::getbuilding() {
    return building;
}

int AccessPoint::getinstallationYear() {
    return installationYear;
}

double AccessPoint::getmaxThroughputMbps() {
    return maxThroughputMbps;
}

double AccessPoint::getcoverageRadiusM() {
    return coverageRadiusM;
}

bool AccessPoint::getisOffline() {
    return isOffline;
}

void AccessPoint::setapId(std::string newApId) {
    apId = newApId;
}

void AccessPoint::setmodel(std::string newmodel) {
    model = newmodel;
}

void AccessPoint::setbuilding(std::string newbuilding) {
    building = newbuilding;
}

void AccessPoint::setinstallationYear(int newinstallationYear) {
    installationYear = newinstallationYear;
}

void AccessPoint::setmaxThroughputMbps(double newmaxThroughputMbps) {
    maxThroughputMbps = newmaxThroughputMbps;
}

void AccessPoint::setcoverageRadiusM(double newcoverageRadiusM) {
    coverageRadiusM = newcoverageRadiusM;
}

void AccessPoint::setisOffline(bool newisOffline) {
    isOffline = newisOffline;
}

void AccessPoint::connect() {
    if (isOffline) {
        std::cout << "Access point " << apId << " is offline" << std::endl;
    } else {
        std::cout << "Connecting to " << apId << " at " << maxThroughputMbps << " Mbps" << std::endl;
    }
}

std::string AccessPoint::getType() {
    return "AccessPoint";
}

void AccessPoint::printInfo() {
    std::cout << "Access point of " << getType() <<" type" << std::endl;
    std::cout << "Access point id : " << apId << std::endl;
    std::cout << "Model : " << model << std::endl;
    std::cout << "Building : " << building << std::endl;
    std::cout << "Installed in : " << installationYear << std::endl;
    std::cout << "Max throughput : " << maxThroughputMbps << " Mbps" << std::endl;
    std::cout << "Coverage radius : " << coverageRadiusM << " m" << std::endl;
    std::cout << "This access point is " << (isOffline ? "offline" : "online") << std::endl;
}

