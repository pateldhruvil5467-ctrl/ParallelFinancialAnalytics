#include "CSVReader.h"

#include <fstream>
#include <sstream>
#include <iostream>

using namespace std;

vector<StockRecord> CSVReader::loadCSV(const string &filename)
{
    vector<StockRecord> records;

    ifstream file(filename);

    if (!file.is_open())
    {
        cerr << "Error: Unable to open file: " << filename << endl;
        return records;
    }

    string line;

    // Skip the header row
    getline(file, line);

    while (getline(file, line))
    {
        stringstream ss(line);

        StockRecord record;

        string value;

        getline(ss, record.date, ',');

        getline(ss, value, ',');
        record.open = stod(value);

        getline(ss, value, ',');
        record.high = stod(value);

        getline(ss, value, ',');
        record.low = stod(value);

        getline(ss, value, ',');
        record.close = stod(value);

        getline(ss, value, ',');
        record.volume = stoll(value);

        records.push_back(record);
    }

    file.close();

    return records;
}