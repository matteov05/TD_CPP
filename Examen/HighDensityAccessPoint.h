#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H

#include "AccessPoint.h"

class HighDensityAccessPoint : public AccessPoint {
	private:
		int maxClients; //nbr max de clients simultanes

	public:
        HighDensityAccessPoint();
		HighDensityAccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline, int maxClients);
		HighDensityAccessPoint(const HighDensityAccessPoint& copie);

		int getmaxClients();
		void setmaxClients(int newmaxClients);
        
		std::string getType() override;
		void printInfo() override;
};

#endif