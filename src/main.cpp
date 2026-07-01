#include <iostream>
#include <vector>
#include <iomanip>

#include "Benchmark.h"
#include "CSVReader.h"
#include "StockMergeSort.h"
#include "FinancialAnalyzer.h"

using namespace std;

int main()
{
     // =====================================================
     // Load Tesla Historical Stock Dataset
     // =====================================================
     vector<StockRecord> stockData =
         CSVReader::loadCSV("data/Tesla.csv");

     if (stockData.empty())
     {
          cout << "Error: Unable to load Tesla.csv" << endl;
          return 1;
     }

     cout << "=============================================\n";
     cout << " Parallel Financial Analytics System\n";
     cout << "=============================================\n\n";

     cout << "Total Records Loaded : "
          << stockData.size()
          << endl
          << endl;

     // =====================================================
     // Display First 5 Records
     // =====================================================
     cout << "First 5 Records (Original Dataset)\n";
     cout << "---------------------------------------------\n";

     for (size_t i = 0; i < 5 && i < stockData.size(); i++)
     {
          cout << "Date   : " << stockData[i].date << endl;
          cout << "Open   : " << stockData[i].open << endl;
          cout << "High   : " << stockData[i].high << endl;
          cout << "Low    : " << stockData[i].low << endl;
          cout << "Close  : " << stockData[i].close << endl;
          cout << "Volume : " << stockData[i].volume << endl;
          cout << "---------------------------------------------\n";
     }

     // =====================================================
     // Sequential Merge Sort (Sort by Closing Price)
     // =====================================================
     vector<StockRecord> sortedData = stockData;

     mergeSort(
         sortedData,
         0,
         sortedData.size() - 1);

     cout << "\n=============================================\n";
     cout << " First 10 Records After Sorting by Close Price\n";
     cout << "=============================================\n\n";

     cout << left
          << setw(15) << "Date"
          << setw(15) << "Close Price"
          << endl;

     cout << "---------------------------------------------\n";

     for (int i = 0; i < 10 && i < sortedData.size(); i++)
     {
          cout << left
               << setw(15) << sortedData[i].date
               << setw(15) << fixed << setprecision(2)
               << sortedData[i].close
               << endl;
     }

     cout << "\nSequential Merge Sort Completed Successfully.\n";

     // =====================================================
     // Financial Analytics
     // =====================================================
     cout << "\n=============================================\n";
     cout << " Financial Analytics\n";
     cout << "=============================================\n\n";

     cout << fixed << setprecision(2);

     cout << "Highest Closing Price : "
          << FinancialAnalyzer::getHighestClose(stockData)
          << endl;

     cout << "Lowest Closing Price  : "
          << FinancialAnalyzer::getLowestClose(stockData)
          << endl;

     cout << "Average Closing Price : "
          << FinancialAnalyzer::getAverageClose(stockData)
          << endl
          << endl;

     cout << "Highest Trading Volume : "
          << FinancialAnalyzer::getHighestVolume(stockData)
          << endl;

     cout << "Lowest Trading Volume  : "
          << FinancialAnalyzer::getLowestVolume(stockData)
          << endl;

     cout << "Average Trading Volume : "
          << FinancialAnalyzer::getAverageVolume(stockData)
          << endl;

     cout << "\n=============================================\n";
     cout << " Analysis Completed Successfully.\n";
     cout << "=============================================\n";

     Benchmark::run(stockData);
     return 0;
}