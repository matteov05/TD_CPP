#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <vector>

class TimeSeriesGenerator {
    protected:
        int seed;
    public : 
        TimeSeriesGenerator();
        TimeSeriesGenerator(int seed);
        virtual ~TimeSeriesGenerator() = default;
        virtual std::vector<double> generateTimeSeries(int) = 0;
        static void printTimeSeries(const std::vector<double>);
};
#endif