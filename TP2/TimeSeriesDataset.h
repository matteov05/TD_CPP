#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

class TimeSeriesDataset {
    private:
        bool znormalize;
        bool isTrain;
        std::vector<double> data;
        std::vector<int> labels;
        int maxLength;
        int numberOfSample;

    public:
        TimeSeriesDataset();
        TimeSeriesDataset(bool znormalize, bool isTrain);
        virtual ~TimeSeriesDataset() = default;

        void addTimeSeries(const std::vector<double>& timeSeries);
        void addTimeSeries(const std::vector<double>& timeSeries, int label);
        std::vector<double> getTimeSeries(int index) const;
        const std::vector<int>& getLabels() const;
        int getNumberOfSample() const;
};

double euclidean_distance(const std::vector<double>& series1, const std::vector<double>& series2);
double dynamic_time_warping(const std::vector<double>& series1, const std::vector<double>& series2);

#endif
