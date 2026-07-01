#ifndef CSV_READER_H
#define CSV_READER_H

#include <vector>
#include <string>

#include "StockRecord.h"

class CSVReader
{
public:
    static std::vector<StockRecord> loadCSV(const std::string &filename);
};

#endif // CSV_READER_H
