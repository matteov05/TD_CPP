#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "TimeSeriesGenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator {
    public:
    SinWaveGenerator();
    SinWaveGenerator(int seed);
    std::vector<double> generateTimeSeries(int) override;

    private:
        double amplitude;
        double frequence;
        double phase;
};


#endif