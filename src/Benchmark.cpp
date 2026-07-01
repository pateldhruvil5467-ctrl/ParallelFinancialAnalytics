#include "Benchmark.h"

#include "StockMergeSort.h"
#include "StockParallelMergesort.h"

#include <chrono>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <thread>
#include <vector>

using namespace std;
using namespace chrono;

void Benchmark::run(const vector<StockRecord> &data)
{
    vector<int> datasetSizes = {100, 250, 500, 750, 1000,
                                static_cast<int>(data.size())};

    ofstream csv("results/benchmark_results.csv");

    csv << "DatasetSize,Sequential(ms),Parallel(ms),Speedup\n";

    cout << "\n===============================================================\n";
    cout << "               PERFORMANCE BENCHMARK\n";
    cout << "===============================================================\n\n";

    cout << left
         << setw(12) << "Dataset"
         << setw(18) << "Sequential(ms)"
         << setw(18) << "Parallel(ms)"
         << setw(12) << "Speedup"
         << "Status\n";

    cout << "--------------------------------------------------------------------------\n";

    for (int size : datasetSizes)
    {
        vector<StockRecord> sequentialData(
            data.begin(),
            data.begin() + size);

        vector<StockRecord> parallelData(
            data.begin(),
            data.begin() + size);

        //------------------------------------------------
        // Sequential
        //------------------------------------------------

        auto startSeq = high_resolution_clock::now();

        mergeSort(
            sequentialData,
            0,
            sequentialData.size() - 1);

        auto endSeq = high_resolution_clock::now();

        //------------------------------------------------
        // Parallel
        //------------------------------------------------

        auto startPar = high_resolution_clock::now();

        parallelMergeSort(
            parallelData,
            0,
            parallelData.size() - 1,
            3);

        auto endPar = high_resolution_clock::now();

        //------------------------------------------------
        // Times
        //------------------------------------------------

        double seqTime =
            duration<double, milli>(
                endSeq - startSeq)
                .count();

        double parTime =
            duration<double, milli>(
                endPar - startPar)
                .count();

        double speedup = seqTime / parTime;

        //------------------------------------------------
        // Validation
        //------------------------------------------------

        bool pass = true;

        for (size_t i = 0;
             i < sequentialData.size();
             i++)
        {
            if (sequentialData[i].close !=
                parallelData[i].close)
            {
                pass = false;
                break;
            }
        }

        //------------------------------------------------
        // Print
        //------------------------------------------------

        cout << left
             << setw(12) << size
             << setw(18) << fixed << setprecision(3) << seqTime
             << setw(18) << parTime
             << setw(12) << speedup
             << (pass ? "PASS" : "FAIL")
             << endl;

        csv << size << ","
            << seqTime << ","
            << parTime << ","
            << speedup << "\n";
    }

    csv.close();

    cout << "\nBenchmark results saved to:\n";
    cout << "results/benchmark_results.csv\n";

    cout << "===============================================================\n";
}