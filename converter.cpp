
#include <iostream>
#include <string>
#include <limits>
#include "toolkit.h"

using namespace std;

// Convert decimal number to another base
string decimalToBase(unsigned long long number, int base)
{
    if (number == 0)
        return "0";

    string digits = "0123456789ABCDEF";
    string result = "";

    while (number > 0)
    {
        int remainder = number % base;
        result = digits[remainder] + result;
        number /= base;
    }

    return result;
}

// Convert a number from any supported base to decimal
bool baseToDecimal(const string &number, int base,
                   unsigned long long &result)
{
    if (number.empty())
        return false;

    result = 0;

    for (char ch : number)
    {
        int digit;

        if (ch >= '0' && ch <= '9')
            digit = ch - '0';
        else if (ch >= 'A' && ch <= 'F')
            digit = ch - 'A' + 10;
        else if (ch >= 'a' && ch <= 'f')
            digit = ch - 'a' + 10;
        else
            return false;

        if (digit >= base)
            return false;

        // Check for unsigned long long overflow
        if (result > (numeric_limits<unsigned long long>::max() - digit) / base)
            return false;

        result = result * base + digit;
    }

    return true;
}

// Main converter function
void numberConverter()
{
    int choice;
    unsigned long long number, decimalResult;
    string input, result;

    while (true)
    {
        cout << "\n========== NUMBER CONVERTER ==========" << endl;

        cout << "\n[1] Decimal to Binary" << endl;
        cout << "[2] Binary to Decimal" << endl;
        cout << "[3] Decimal to Octal" << endl;
        cout << "[4] Octal to Decimal" << endl;
        cout << "[5] Decimal to Hexadecimal" << endl;
        cout << "[6] Hexadecimal to Decimal" << endl;
        cout << "[7] Binary to Octal" << endl;
        cout << "[8] Binary to Hexadecimal" << endl;
        cout << "[0] Back to Main Menu" << endl;

        cout << "\nEnter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 0)
        {
            cout << "Returning to Main Menu..." << endl;
            break;
        }

        if (choice < 1 || choice > 8)
        {
            cout << "Invalid choice! Select between 0 and 8." << endl;
            continue;
        }

        cout << "Enter the number: ";

        if (!(cin >> input))
        {
            cout << "Input error! Returning to main menu." << endl;
            return;
        }

        switch (choice)
        {
        case 1:
        case 3:
        case 5:
        {
            // Decimal to Binary, Octal or Hexadecimal

            if (!baseToDecimal(input, 10, number))
            {
                cout << "Invalid decimal number or number too large!" << endl;
                break;
            }

            int base = (choice == 1) ? 2 : (choice == 3) ? 8
                                                         : 16;

            result = decimalToBase(number, base);

            if (choice == 1)
                cout << "Binary = " << result << endl;
            else if (choice == 3)
                cout << "Octal = " << result << endl;
            else
                cout << "Hexadecimal = " << result << endl;

            break;
        }

        case 2:
        case 4:
        case 6:
        {
            // Binary, Octal or Hexadecimal to Decimal

            int base = (choice == 2) ? 2 : (choice == 4) ? 8
                                                         : 16;

            if (!baseToDecimal(input, base, decimalResult))
            {
                cout << "Invalid number for the selected base or number too large!" << endl;
                break;
            }

            cout << "Decimal = " << decimalResult << endl;

            break;
        }

        case 7:
        case 8:
        {
            // Binary to Octal or Hexadecimal

            if (!baseToDecimal(input, 2, decimalResult))
            {
                cout << "Invalid binary number or number too large!" << endl;
                break;
            }

            int base = (choice == 7) ? 8 : 16;

            result = decimalToBase(decimalResult, base);

            if (choice == 7)
                cout << "Octal = " << result << endl;
            else
                cout << "Hexadecimal = " << result << endl;

            break;
        }
        }

        cout << "\nDo you want another conversion? (1 = Yes, 0 = No): ";

        int repeat;

        if (!(cin >> repeat) || (repeat != 0 && repeat != 1))
        {
            cout << "Invalid input! Returning to Main Menu." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }

        if (repeat == 0)
        {
            cout << "Returning to Main Menu..." << endl;
            break;
        }
    }
}
