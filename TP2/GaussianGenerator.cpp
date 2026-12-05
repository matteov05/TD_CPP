#include "GaussianGenerator.h"
#include <iostream>
#include <cmath>

GaussianGenerator::GaussianGenerator() : GaussianGenerator(0.0, 1.0, 0) {}


GaussianGenerator::GaussianGenerator(double _moyenne, double _ecartType, int _seed) 
        : TimeSeriesGenerator(_seed), moyenne(_moyenne), ecartType(_ecartType) {}


std::vector<double> GaussianGenerator::generateTimeSeries(int size) {
    std::vector<double> vecteur;
    srand(seed);
    double U1, U2, Z, X;

    for (int i=0; i < size; i++){
        U1 = (rand()+1.0)/(RAND_MAX+1.0);
        U2 = (rand()+1.0)/(RAND_MAX+1.0);
        Z = sqrt(-2.0*log(U1))*cos(2.0*M_PI*U2);
        X = moyenne + ecartType * Z;
        vecteur.push_back(X);
    }
    return vecteur;
}