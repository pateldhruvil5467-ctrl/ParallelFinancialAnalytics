#ifndef FINANCIAL_ANALYZER_H
#define FINANCIAL_ANALYZER_H

#include <vector>
#include "StockRecord.h"

class FinancialAnalyzer
{
public:
    // Price Statistics
    static double getHighestClose(const std::vector<StockRecord> &data);

    static double getLowestClose(const std::vector<StockRecord> &data);

    static double getAverageClose(const std::vector<StockRecord> &data);

    static double getMedianClose(std::vector<StockRecord> data);

    // Volume Statistics

    static long long getHighestVolume(const std::vector<StockRecord> &data);

    static long long getLowestVolume(const std::vector<StockRecord> &data);

    static double getAverageVolume(const std::vector<StockRecord> &data);
};

#endif