
#include <iostream>
#include <string>
#include <random>
#include <algorithm>
#include "toolkit.h"

using namespace std;

void passwordGenerator()
{
    int length;
    int noOfpass = 1;

    cout << "\n===== PASSWORD GENERATOR =====" << endl;

    while (noOfpass == 1)
    {
        // STEP 1: Password length validation

        while (true)
        {
            cout << "\nEnter password length (4-64): ";

            if (!(cin >> length))
            {
                cout << "Invalid input! Enter a number." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            if (length >= 4 && length <= 64)
                break;

            cout << "Invalid length! Choose between 4 and 64." << endl;
        }

        // STEP 2: Character category selection

        int upper, lower, digits, special;

        while (true)
        {
            cout << "\nInclude uppercase letters? (1 = Yes, 0 = No): ";

            if (!(cin >> upper) || (upper != 0 && upper != 1))
            {
                cout << "Invalid input! Enter only 0 or 1." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            cout << "Include lowercase letters? (1 = Yes, 0 = No): ";

            if (!(cin >> lower) || (lower != 0 && lower != 1))
            {
                cout << "Invalid input! Enter only 0 or 1." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            cout << "Include numbers? (1 = Yes, 0 = No): ";

            if (!(cin >> digits) || (digits != 0 && digits != 1))
            {
                cout << "Invalid input! Enter only 0 or 1." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            cout << "Include special characters? (1 = Yes, 0 = No): ";

            if (!(cin >> special) || (special != 0 && special != 1))
            {
                cout << "Invalid input! Enter only 0 or 1." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            if (upper == 0 && lower == 0 &&
                digits == 0 && special == 0)
            {
                cout << "Select at least one character category!" << endl;
                continue;
            }

            break;
        }

        // STEP 3: Create character pools

        string upperPool = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        string lowerPool = "abcdefghijklmnopqrstuvwxyz";
        string digitPool = "0123456789";
        string specialPool = "!@#$%^&*()-_=+";

        string characters = "";

        if (upper == 1)
            characters += upperPool;

        if (lower == 1)
            characters += lowerPool;

        if (digits == 1)
            characters += digitPool;

        if (special == 1)
            characters += specialPool;

        // STEP 4: Random password generation

        random_device rd;
        mt19937 generator(rd());

        string password = "";

        auto pickRandom = [&](const string &pool)
        {
            uniform_int_distribution<int> dist(
                0, static_cast<int>(pool.length()) - 1);

            return pool[dist(generator)];
        };

        // At least one character from each selected category

        if (upper == 1)
            password += pickRandom(upperPool);

        if (lower == 1)
            password += pickRandom(lowerPool);

        if (digits == 1)
            password += pickRandom(digitPool);

        if (special == 1)
            password += pickRandom(specialPool);

        // Fill remaining length

        uniform_int_distribution<int> distribution(
            0, static_cast<int>(characters.length()) - 1);

        while (password.length() < static_cast<size_t>(length))
        {
            password += characters[distribution(generator)];
        }

        // Shuffle password

        shuffle(password.begin(), password.end(), generator);

        cout << "\nGenerated Password: " << password << endl;

        if (length >= 12)
        {
            cout << "Password Strength: STRONG" << endl;
        }
        else if (length >= 8)
        {
            cout << "Password Strength: MEDIUM" << endl;
        }
        else
        {
            cout << "Password Strength: WEAK" << endl;
        }

        // STEP 5: Ask whether to generate another password

        while (true)
        {
            cout << "\nGenerate another password?" << endl;
            cout << "1. Yes" << endl;
            cout << "0. No" << endl;
            cout << "Enter choice: ";

            if (!(cin >> noOfpass) ||
                (noOfpass != 0 && noOfpass != 1))
            {
                cout << "Invalid input! Enter only 0 or 1." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            break;
        }
    }

    cout << "\nReturning to main menu..." << endl;
}