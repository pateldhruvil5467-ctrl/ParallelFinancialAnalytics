#include "FinancialAnalyzer.h"

#include <algorithm>
#include <numeric>

using namespace std;

//---------------------------------------------------
// Highest Closing Price
//---------------------------------------------------

double FinancialAnalyzer::getHighestClose(const vector<StockRecord> &data)
{
    double highest = data[0].close;

    for (const auto &record : data)
    {
        if (record.close > highest)
            highest = record.close;
    }

    return highest;
}

//---------------------------------------------------
// Lowest Closing Price
//---------------------------------------------------

double FinancialAnalyzer::getLowestClose(const vector<StockRecord> &data)
{
    double lowest = data[0].close;

    for (const auto &record : data)
    {
        if (record.close < lowest)
            lowest = record.close;
    }

    return lowest;
}

//---------------------------------------------------
// Average Closing Price
//---------------------------------------------------

double FinancialAnalyzer::getAverageClose(const vector<StockRecord> &data)
{
    double sum = 0;

    for (const auto &record : data)
    {
        sum += record.close;
    }

    return sum / data.size();
}

//---------------------------------------------------
// Highest Trading Volume
//---------------------------------------------------

long long FinancialAnalyzer::getHighestVolume(const vector<StockRecord> &data)
{
    long long highest = data[0].volume;

    for (const auto &record : data)
    {
        if (record.volume > highest)
            highest = record.volume;
    }

    return highest;
}

//---------------------------------------------------
// Lowest Trading Volume
//---------------------------------------------------

long long FinancialAnalyzer::getLowestVolume(const vector<StockRecord> &data)
{
    long long lowest = data[0].volume;

    for (const auto &record : data)
    {
        if (record.volume < lowest)
            lowest = record.volume;
    }

    return lowest;
}

//---------------------------------------------------
// Average Trading Volume
//---------------------------------------------------

double FinancialAnalyzer::getAverageVolume(const vector<StockRecord> &data)
{
    long long sum = 0;

    for (const auto &record : data)
    {
        sum += record.volume;
    }

    return static_cast<double>(sum) / data.size();
}

//---------------------------------------------------
// Median Closing Price
// (Implemented later using Merge Sort)
//---------------------------------------------------

double FinancialAnalyzer::getMedianClose(vector<StockRecord> data)
{
    return 0.0;
}