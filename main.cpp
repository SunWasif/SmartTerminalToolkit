#include <iostream>
#include <string>
#include <stdexcept>
#include <limits>
#include "include/toolkit.h"

using namespace std;

int main()
{
    
    string userInput;
    int choice;
    
    while (true)
    {
        cout << "====================================" << endl;
        cout << "       SMART TERMINAL TOOLKIT       " << endl;
        cout << "====================================" << endl;
    
        cout << "\n[1] Password Generator" << endl;
        cout << "[2] File Analyzer" << endl;
        cout << "[3] Text Analyzer" << endl;
        cout << "[4] Calculator" << endl;
        cout << "[5] Number Converter" << endl;
        cout << "[0] Exit" << endl;
    
        cout << "====================================" << endl;
        cout << "Enter your choice: ";
        cin >> userInput;

        try
        {
            size_t position;
            choice = stoi(userInput, &position);

            // Check whether the complete input is a number
            if (position != userInput.length())
            {
                cout << "Invalid input! Please enter a valid choice (0-5)." << endl;
                continue;
            }
        }
        catch (const exception &)
        {
            cout << "Invalid input! Please enter a valid choice (0-5)." << endl;
            continue;
        }

        if (choice == 0)
        {
            cout << "Exiting Smart Terminal Toolkit..." << endl;
            break;
        }

        switch (choice)
        {
        case 1:
            passwordGenerator();
            break;

        case 2:
            fileAnalyzer();
            break;

        case 3:
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            textAnalyzer();
            break;

        case 4:
            calculator();
            break;

        case 5:
            numberConverter();
            break;

        default:
            cout << "Invalid Choice! Please enter a valid choice (0-5)." << endl;
        }
    }

    return 0;
}