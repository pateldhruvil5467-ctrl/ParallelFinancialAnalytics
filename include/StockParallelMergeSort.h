#ifndef STOCK_PARALLEL_MERGE_SORT_H
#define STOCK_PARALLEL_MERGE_SORT_H

#include <vector>
#include "StockRecord.h"

// Parallel Merge Sort
void parallelMergeSort(
    std::vector<StockRecord> &records,
    int left,
    int right,
    int depth);

#endif