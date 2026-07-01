# Parallel Financial Analytics System

## Overview

The Parallel Financial Analytics System is a C++ application developed to demonstrate the practical use of multicore programming in financial data analysis.

The project uses real Tesla historical stock market data instead of randomly generated numbers. It compares Sequential Merge Sort and Parallel Merge Sort implemented using C++ threads while performing financial analytics and benchmarking their performance.

---

## Objectives

- Implement Sequential Merge Sort
- Implement Parallel Merge Sort using `std::thread`
- Process real Tesla stock market data
- Perform financial analytics
- Compare execution performance
- Validate correctness of parallel execution

---

## Features

- Real-world Tesla stock dataset
- CSV file parsing
- Sequential Merge Sort
- Parallel Merge Sort
- Financial statistics
- Performance benchmarking
- Automatic validation
- CSV benchmark export
- Performance graph generation

---

## Technologies Used

- C++17
- STL
- std::thread
- Chrono Library
- Python
- Pandas
- Matplotlib

---

## Folder Structure

```
ParallelFinancialAnalytics/

│── data/
│ └── Tesla.csv

│── include/
│ ├── Benchmark.h
│ ├── CSVReader.h
│ ├── FinancialAnalyzer.h
│ ├── StockMergeSort.h
│ ├── StockParallelMergeSort.h
│ └── StockRecord.h

│── src/
│ ├── Benchmark.cpp
│ ├── CSVReader.cpp
│ ├── FinancialAnalyzer.cpp
│ ├── StockMergeSort.cpp
│ ├── StockParallelMergeSort.cpp
│ └── main.cpp

│── results/
│ ├── benchmark_results.csv
│ └── performance_graph.png

│── README.md
```

---

## System Architecture

```
Tesla.csv
      │
      ▼
 CSV Reader
      │
      ▼
 Vector<StockRecord>
      │
 ┌────┴────────────┐
 ▼                 ▼
Sequential     Parallel
Merge Sort     Merge Sort
      │             │
      └──────┬──────┘
             ▼
 Financial Analytics
             ▼
     Benchmark Module
             ▼
 CSV Results + Graph
```

---

## Financial Analytics

The application computes:

- Highest Closing Price
- Lowest Closing Price
- Average Closing Price
- Highest Trading Volume
- Lowest Trading Volume
- Average Trading Volume

---

## Benchmark

The benchmark module measures:

- Sequential Execution Time
- Parallel Execution Time
- Speedup
- Validation

Results are exported to:

```
results/benchmark_results.csv
```

---

## Experimental Results

The benchmark demonstrates that:

- Sequential Merge Sort performs better on small datasets due to lower overhead.
- Parallel Merge Sort becomes faster as dataset size increases.
- Parallel execution is beneficial when computational workload outweighs thread management overhead.

---

## Build

```bash
g++ src/main.cpp src/CSVReader.cpp src/StockMergeSort.cpp src/StockParallelMergeSort.cpp src/FinancialAnalyzer.cpp src/Benchmark.cpp -Iinclude -o financial
```

---

## Run

```bash
./financial
```

---

## Future Improvements

- OpenMP implementation
- MPI implementation
- GPU acceleration
- Real-time financial APIs
- Interactive dashboard
- Additional financial indicators

---

## Authors

Developed as part of the **Multicore Programming** course.
