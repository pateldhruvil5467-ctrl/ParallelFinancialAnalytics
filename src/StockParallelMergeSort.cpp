#include "StockParallelMergeSort.h"
#include "StockMergeSort.h"

#include <thread>

using namespace std;

//--------------------------------------------------
// Parallel Merge Sort
//--------------------------------------------------
void parallelMergeSort(
    vector<StockRecord> &records,
    int left,
    int right,
    int depth)
{
    // Base condition
    if (left >= right)
    {
        return;
    }

    // When maximum thread depth is reached,
    // continue using sequential merge sort.
    if (depth <= 0)
    {
        mergeSort(records, left, right);
        return;
    }

    // Find middle index
    int mid = left + (right - left) / 2;

    // Launch left half
    thread leftThread(
        parallelMergeSort,
        ref(records),
        left,
        mid,
        depth - 1);

    // Launch right half
    thread rightThread(
        parallelMergeSort,
        ref(records),
        mid + 1,
        right,
        depth - 1);

    // Wait for both halves
    leftThread.join();
    rightThread.join();

    // Merge the two sorted halves
    merge(records, left, mid, right);
}