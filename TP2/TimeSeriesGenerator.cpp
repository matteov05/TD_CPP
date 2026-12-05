#include "TimeSeriesGenerator.h"

#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator(int _seed) : seed(_seed) {}

void TimeSeriesGenerator::printTimeSeries(const std::vector<double> timeSeries) {
	for (std::size_t i = 0; i < timeSeries.size(); ++i) {
		std::cout << timeSeries[i];
	}
	std::cout << '\n';
}
