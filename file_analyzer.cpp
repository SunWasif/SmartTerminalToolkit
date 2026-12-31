#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <iomanip>
#include "toolkit.h"

using namespace std;

void fileAnalyzer()
{
    cout << "\n========== FILE ANALYZER ==========" << endl;

    string filePath;

    cout << "Enter file path: ";
    getline(cin >> ws, filePath);

    ifstream file(filePath);

    if (!file.is_open())
    {
        cout << "Error: Unable to open the file!" << endl;
        return;
    }

    cout << "File opened successfully!" << endl;
    file.seekg(0, ios::end);

    streampos fileSize = file.tellg();
    double sizeInBytes = static_cast<double>(fileSize);
    double sizeInKB = sizeInBytes / 1024;
    double sizeInMB = sizeInKB / 1024;
    cout << fixed << setprecision(2);

    cout << "File Size: " << sizeInBytes << " bytes" << endl;
    cout << "File Size: " << sizeInKB << " KB" << endl;
    cout << "File Size: " << sizeInMB << " MB" << endl;

    file.seekg(0, ios::beg);
    string line;
    int lineCount = 0;

    while (getline(file, line))
    {
        lineCount++;
    }

    cout << "Total Lines: " << lineCount << endl;
    file.clear();
    file.seekg(0, ios::beg);

    int wordCount = 0;
    string word;

    while (file >> word)
    {
        wordCount++;
    }

    cout << "Total Words: " << wordCount << endl;

    file.clear();
    file.seekg(0, ios::beg);

    int charCount = 0;
    char ch;

    while (file.get(ch))
    {
        charCount++;
    }

    cout << "Total Characters: " << charCount << endl;

    cout << "\n====================================" << endl;
    cout << "          ANALYSIS COMPLETE         " << endl;
    cout << "====================================" << endl;
    file.close();
}