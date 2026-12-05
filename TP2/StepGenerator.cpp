#include "StepGenerator.h"

StepGenerator::StepGenerator() : TimeSeriesGenerator(0) {}

StepGenerator::StepGenerator(int _seed) : TimeSeriesGenerator(_seed) {}

std::vector<double> StepGenerator::generateTimeSeries(int size) {
    std::vector<double> vecteur;
    if (size <= 0) {
        return vecteur;
    }

    std::srand(seed);
    vecteur.push_back(0);

    for (int i = 1; i < size; ++i) {
        if (std::rand() % 2 == 0) {
            vecteur.push_back(std::rand() % 101);
        } else {
            vecteur.push_back(vecteur.back());
        }
    }
    return vecteur;
}
