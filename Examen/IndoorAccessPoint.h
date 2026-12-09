#ifndef INDOORACCESSPOINT_H
#define INDOORACCESSPOINT_H

#include "AccessPoint.h"

class IndoorAccessPoint : public AccessPoint {
	private:
		int roomCount; //nbr de salles desservies

	public:
        IndoorAccessPoint();
		IndoorAccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline, int roomCount);
		IndoorAccessPoint(const IndoorAccessPoint& copie);

		int getroomCount();
		void setroomCount(int newroomCount);
        
		std::string getType() override;
		void printInfo() override;
};

#endif
