#ifndef BENCHMARK_H
#define BENCHMARK_H

#include <vector>
#include "StockRecord.h"

class Benchmark
{
public:
    static void run(const std::vector<StockRecord> &data);
};

#endif