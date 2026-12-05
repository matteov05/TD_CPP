#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "TimeSeriesGenerator.h"

class GaussianGenerator : public TimeSeriesGenerator {
    public:
    GaussianGenerator();
    GaussianGenerator(double moyenne, double ecartType, int seed);
    std::vector<double> generateTimeSeries(int) override;

    private:
        double moyenne;
        double ecartType;

};


#endif