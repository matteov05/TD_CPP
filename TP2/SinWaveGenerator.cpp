#include "SinWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator(): TimeSeriesGenerator(0), amplitude(1.0), frequence(1.0), phase(0.0) {}

SinWaveGenerator::SinWaveGenerator(int _seed) : TimeSeriesGenerator(_seed) {}

std::vector<double> SinWaveGenerator::generateTimeSeries(int size) {
    std::vector<double> vecteur;
    if (size <= 0) {
        return vecteur;
    }

    for (int i = 0; i < size; ++i) {
        double value = amplitude * sin(frequence * i + phase);
        vecteur.push_back(value);
    }
    return vecteur;
}