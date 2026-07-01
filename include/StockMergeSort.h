#ifndef STOCK_MERGE_SORT_H
#define STOCK_MERGE_SORT_H

#include <vector>
#include "StockRecord.h"

// Merge two sorted subarrays
void merge(
    std::vector<StockRecord> &records,
    int left,
    int mid,
    int right);

// Sequential Merge Sort
void mergeSort(
    std::vector<StockRecord> &records,
    int left,
    int right);

#endif