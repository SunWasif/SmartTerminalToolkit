
#include <iostream>
#include <string>
#include <cctype>
#include <map>
#include <sstream>
#include <iomanip>
#include <algorithm>
#include "toolkit.h"


using namespace std;

void textAnalyzer()
{
    cout << "\n========== TEXT ANALYZER ==========" << endl;

    string text;

    cout << "Enter your text: ";
    getline(cin, text);

    if (text.empty())
    {
        cout << "Error: No text entered!" << endl;
        return;
    }

    // Basic counters
    int vowels = 0;
    int consonants = 0;
    int uppercase = 0;
    int lowercase = 0;
    int digits = 0;
    int spaces = 0;
    int specialChars = 0;

    // Character frequency
    map<char, int> frequency;

    // Analyze each character
    for (char ch : text)
    {
        unsigned char c = static_cast<unsigned char>(ch);

        if (isalpha(c))
        {
            if (tolower(c) == 'a' ||
                tolower(c) == 'e' ||
                tolower(c) == 'i' ||
                tolower(c) == 'o' ||
                tolower(c) == 'u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }

            if (isupper(c))
                uppercase++;

            if (islower(c))
                lowercase++;
        }
        else if (isdigit(c))
        {
            digits++;
        }
        else if (isspace(c))
        {
            spaces++;
        }
        else
        {
            specialChars++;
        }

        frequency[ch]++;
    }

    // Word count
    int wordCount = 0;
    string word;
    stringstream ss(text);

    while (ss >> word)
    {
        wordCount++;
    }

    // Display analysis
    cout << "\n========== ANALYSIS RESULT ==========" << endl;

    cout << "Total Characters: " << text.length() << endl;
    cout << "Total Words: " << wordCount << endl;

    cout << "\n--- Character Analysis ---" << endl;

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;
    cout << "Uppercase Letters: " << uppercase << endl;
    cout << "Lowercase Letters: " << lowercase << endl;
    cout << "Digits: " << digits << endl;
    cout << "Spaces: " << spaces << endl;
    cout << "Special Characters: " << specialChars << endl;

    // Character frequency
    cout << "\n--- Character Frequency ---" << endl;

    for (const auto &entry : frequency)
    {
        if (entry.first == ' ')
            cout << "[SPACE]";
        else if (entry.first == '\t')
            cout << "[TAB]";
        else
            cout << entry.first;

        cout << " : " << entry.second << endl;
    }

    // Reverse text
    string reversedText = text;
    int left = 0;
    int right = static_cast<int>(reversedText.length()) - 1;

    while (left < right)
    {
        swap(reversedText[left], reversedText[right]);
        left++;
        right--;
    }

    cout << "\n--- Text Operations ---" << endl;
    cout << "Reversed Text: " << reversedText << endl;

    // Palindrome check (ignoring spaces, punctuation and case)
    string cleanedText;

    for (char ch : text)
    {
        unsigned char c = static_cast<unsigned char>(ch);

        if (isalnum(c))
        {
            cleanedText += static_cast<char>(tolower(c));
        }
    }

    string reversedCleaned = cleanedText;

    left = 0;
    right = static_cast<int>(reversedCleaned.length()) - 1;

    while (left < right)
    {
        swap(reversedCleaned[left], reversedCleaned[right]);
        left++;
        right--;
    }

    if (cleanedText == reversedCleaned)
    {
        cout << "Palindrome: Yes" << endl;
    }
    else
    {
        cout << "Palindrome: No" << endl;
    }

    cout << "\n====================================" << endl;
    cout << "          ANALYSIS COMPLETE         " << endl;
    cout << "====================================" << endl;
}
