#include <iostream>
#include <cmath>
#include <limits>
#include "toolkit.h"

using namespace std;


#include <iostream>
#include <cmath>
#include <limits>
#include "toolkit.h"

using namespace std;

void calculator()
{
    int choice;
    double num1, num2, result;
    char again;

    while (true)
    {
        cout << "\n========== CALCULATOR ==========" << endl;

        cout << "\n[1] Addition (+)" << endl;
        cout << "[2] Subtraction (-)" << endl;
        cout << "[3] Multiplication (*)" << endl;
        cout << "[4] Division (/)" << endl;
        cout << "[5] Modulus (%)" << endl;
        cout << "[6] Power (^)" << endl;
        cout << "[7] Square Root" << endl;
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

        if (choice < 1 || choice > 7)
        {
            cout << "Invalid choice! Please select between 0 and 7." << endl;
            continue;
        }

        // Square Root
        if (choice == 7)
        {
            cout << "Enter a number: ";

            if (!(cin >> num1))
            {
                cout << "Invalid number!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (num1 < 0)
            {
                cout << "Error: Square root of a negative number is not real." << endl;
                continue;
            }

            result = sqrt(num1);

            cout << "Square Root = " << result << endl;
        }
        else
        {
            cout << "Enter first number: ";

            if (!(cin >> num1))
            {
                cout << "Invalid number!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            cout << "Enter second number: ";

            if (!(cin >> num2))
            {
                cout << "Invalid number!" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            switch (choice)
            {
            case 1:
                result = num1 + num2;
                cout << "Result = " << result << endl;
                break;

            case 2:
                result = num1 - num2;
                cout << "Result = " << result << endl;
                break;

            case 3:
                result = num1 * num2;
                cout << "Result = " << result << endl;
                break;

            case 4:
                if (num2 == 0)
                {
                    cout << "Error: Division by zero is not allowed!" << endl;
                }
                else
                {
                    result = num1 / num2;
                    cout << "Result = " << result << endl;
                }
                break;

            case 5:
                if (num2 == 0)
                {
                    cout << "Error: Modulus by zero is not allowed!" << endl;
                }
                else
                {
                    result = fmod(num1, num2);
                    cout << "Result = " << result << endl;
                }
                break;

            case 6:
                result = pow(num1, num2);

                if (!isfinite(result))
                {
                    cout << "Error: Result is outside the supported numeric range." << endl;
                }
                else
                {
                    cout << "Result = " << result << endl;
                }
                break;
            }
        }

        cout << "\nDo you want to perform another calculation? (1 = Yes, 0 = No): ";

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
