#include "StockMergeSort.h"

using namespace std;

//--------------------------------------------------
// Merge two sorted halves
//--------------------------------------------------
void merge(
    vector<StockRecord> &records,
    int left,
    int mid,
    int right)
{
    int leftSize = mid - left + 1;
    int rightSize = right - mid;

    vector<StockRecord> leftArray(leftSize);
    vector<StockRecord> rightArray(rightSize);

    for (int i = 0; i < leftSize; i++)
        leftArray[i] = records[left + i];

    for (int j = 0; j < rightSize; j++)
        rightArray[j] = records[mid + 1 + j];

    int i = 0;
    int j = 0;
    int k = left;

    // Sort by Close Price
    while (i < leftSize && j < rightSize)
    {
        if (leftArray[i].close <= rightArray[j].close)
        {
            records[k] = leftArray[i];
            i++;
        }
        else
        {
            records[k] = rightArray[j];
            j++;
        }

        k++;
    }

    while (i < leftSize)
    {
        records[k++] = leftArray[i++];
    }

    while (j < rightSize)
    {
        records[k++] = rightArray[j++];
    }
}

//--------------------------------------------------
// Sequential Merge Sort
//--------------------------------------------------
void mergeSort(
    vector<StockRecord> &records,
    int left,
    int right)
{
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    mergeSort(records, left, mid);

    mergeSort(records, mid + 1, right);

    merge(records, left, mid, right);
}