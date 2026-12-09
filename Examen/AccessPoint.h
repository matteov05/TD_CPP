#ifndef ACCESSPOINT_H
#define ACCESSPOINT_H
#include <string>

class AccessPoint {
    private:
        std::string apId;
        std::string model;
        std::string building;
        int installationYear;
        double maxThroughputMbps;
        double coverageRadiusM;
        bool isOffline;

    public : 
        AccessPoint();
        AccessPoint(std::string apId, std::string model, std::string building, int installationYear, double maxThroughputMbps, double coverageRadiusM, bool isOffline);
        AccessPoint(const AccessPoint& copie);

        std::string getapId();
        std::string getmodel(); 
        std::string getbuilding();
        int getinstallationYear();
        double getmaxThroughputMbps();
        double getcoverageRadiusM();
        bool getisOffline();
        void setapId(std::string newapId);
        void setmodel(std::string newmodel);
        void setbuilding(std::string newbuilding);
        void setinstallationYear(int newinstallationYear);
        void setmaxThroughputMbps(double newmaxThroughputMbps);
        void setcoverageRadiusM(double newcoverageRadiusM);
        void setisOffline(bool newisOffline);

        void connect();

        virtual std::string getType();
        virtual void printInfo();
};

#endif