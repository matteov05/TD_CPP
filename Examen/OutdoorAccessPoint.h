#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H

#include "AccessPoint.h"

class OutdoorAccessPoint : public AccessPoint {
	private:
		int mastHeightM; // h du mat(m)

	public:
        OutdoorAccessPoint();
		OutdoorAccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline, int mastHeightM);
		OutdoorAccessPoint(const OutdoorAccessPoint& copie);

		int getmastHeightM();
		void setmastHeightM(int newmastHeightM);

		std::string getType() override;
		void printInfo() override;
};

#endif