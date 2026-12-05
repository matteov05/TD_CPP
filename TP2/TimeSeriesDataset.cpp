#include "TimeSeriesDataset.h"

#include <algorithm>
#include <cmath>
#include <limits>
#include <stdexcept>

TimeSeriesDataset::TimeSeriesDataset()
    : znormalize(false), isTrain(false), maxLength(0), numberOfSample(0) {}

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain)
    : znormalize(_znormalize), isTrain(_isTrain), maxLength(0), numberOfSample(0) {}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& _timeSeries) {
    int size = static_cast<int>(_timeSeries.size());

    if (numberOfSample > 0 && size != maxLength) {
        throw std::invalid_argument("Toutes les series doivent avoir la meme longueur.");
    }

    if (numberOfSample == 0) {
        maxLength = size;
    }

    std::vector<double> series = _timeSeries;

    if (znormalize && size > 0) {
        double sum = 0.0;
        for (int i = 0; i < size; ++i) {
            sum += series[i];
        }
        double mean = sum / size;

        double sumOfSquares = 0.0;
        for (int i = 0; i < size; ++i) {
            double difference = series[i] - mean;
            sumOfSquares += difference * difference;
        }
        double standardDeviation = std::sqrt(sumOfSquares / size);

        if (standardDeviation != 0.0) {
            for (int i = 0; i < size; ++i) {
                series[i] = (series[i] - mean) / standardDeviation;
            }
        }
    }

    for (int i = 0; i < size; ++i) {
        data.push_back(series[i]);
    }
    ++numberOfSample;
}

void TimeSeriesDataset::addTimeSeries(const std::vector<double>& _timeSeries, int _label) {
    addTimeSeries(_timeSeries);
    labels.push_back(_label);
}

std::vector<double> TimeSeriesDataset::getTimeSeries(int _index) const {
    if (_index < 0 || _index >= numberOfSample) {
        throw std::out_of_range("Index de serie invalide.");
    }

    std::vector<double> series;
    int start = _index * maxLength;
    for (int i = 0; i < maxLength; ++i) {
        series.push_back(data[start + i]);
    }
    return series;
}

const std::vector<int>& TimeSeriesDataset::getLabels() const {
    return labels;
}

int TimeSeriesDataset::getNumberOfSample() const {
    return numberOfSample;
}

double euclidean_distance(const std::vector<double>& series1, const std::vector<double>& series2) {
    double sum = 0.0;
    for (std::size_t i = 0; i < series1.size(); ++i) {
        double difference = series1[i] - series2[i];
        sum += difference * difference;
    }
    return std::sqrt(sum);
}

double dynamic_time_warping(const std::vector<double>& series1, const std::vector<double>& series2) {
    
    std::vector<std::vector<double>> distances(series1.size() + 1, std::vector<double>(series2.size() + 1, std::numeric_limits<double>::infinity()));
    distances[0][0] = 0.0;

    for (std::size_t i = 1; i <= series1.size(); ++i) {
        for (std::size_t j = 1; j <= series2.size(); ++j) {
            double difference = series1[i - 1] - series2[j - 1];
            double cost = difference * difference;
            double previous = std::min(distances[i - 1][j], distances[i][j - 1]);
            previous = std::min(previous, distances[i - 1][j - 1]);
            distances[i][j] = cost + previous;
        }
    }

    return std::sqrt(distances[series1.size()][series2.size()]);
}

