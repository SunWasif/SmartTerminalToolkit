

# Smart Terminal Toolkit

A menu-driven C++ command-line application that combines multiple useful utilities into one program.

## 1. Project Overview

Smart Terminal Toolkit is a modular C++ project developed to demonstrate fundamental and intermediate programming concepts through practical command-line utilities.

The application provides five different tools through a single interactive menu.

## 2. Features

### 1. Password Generator
- Generates random passwords.
- Supports uppercase and lowercase letters.
- Supports numbers and special characters.
- Allows customizable password length.
- Provides basic password strength classification.

### 2. File Analyzer
- Analyzes text files.
- Calculates file size in bytes, KB and MB.
- Counts lines, words and characters.
- Supports file paths containing spaces.
- Handles invalid file paths.

### 3. Text Analyzer
- Counts total characters and words.
- Counts vowels and consonants.
- Identifies uppercase and lowercase letters.
- Counts digits, spaces and special characters.
- Displays character frequency.
- Reverses the given text.
- Checks whether text is a palindrome.

### 4. Calculator
- Addition
- Subtraction
- Multiplication
- Division
- Modulus
- Power calculation
- Square root
- Handles invalid inputs and mathematical errors.

### 5. Number System Converter
- Decimal to Binary
- Binary to Decimal
- Decimal to Octal
- Octal to Decimal
- Decimal to Hexadecimal
- Hexadecimal to Decimal
- Binary to Octal
- Binary to Hexadecimal

## 3. Technologies Used

- **Programming Language:** C++
- **Compiler:** MinGW GCC 6.3.0
- **IDE:** Visual Studio Code
- **Standard:** C++17
- **Version Control:** Git (optional)

## 4. Project Structure

```text
SmartTerminalToolkit/
│
├── main.cpp
├── password.cpp
├── file_analyzer.cpp
├── text_analyzer.cpp
├── calculator.cpp
├── converter.cpp
│
├── include/
│   └── toolkit.h
│
├── README.md
└── toolkit.exe
```

## 5. How to Compile

Open the project folder in the terminal and execute:

```bash
g++ -std=c++17 -Iinclude main.cpp password.cpp file_analyzer.cpp text_analyzer.cpp calculator.cpp converter.cpp -o toolkit.exe
```

## 6. How to Run

Execute the following command:

```bash
./toolkit.exe
```

On Windows PowerShell:

```powershell
.\toolkit.exe
```

## 7. Learning Outcomes

Through this project, the following C++ concepts were implemented:

- Functions and modular programming
- Header files and multiple source files
- Conditional statements and loops
- Arrays, strings and maps
- File handling
- Random number generation
- Input validation and error handling
- Mathematical operations
- Number system conversions
- Standard Template Library (STL)

## 8. Limitations

- Password generation uses the Mersenne Twister random number generator and is not intended for cryptographically secure password generation.
- File and text character counting is byte-based rather than full Unicode character counting.
- Number conversions support non-negative integers within the `unsigned long long` range.
- The application currently runs through a command-line interface.

## 9. Future Improvements

- Add a graphical user interface.
- Implement more advanced file analysis.
- Add additional mathematical operations.
- Support more number systems and fractional conversions.
- Improve password security using a cryptographically secure random generator.

## 10. Conclusion

Smart Terminal Toolkit demonstrates how multiple practical utilities can be developed and integrated into a single modular C++ application.

The project emphasizes code reusability, modular design, input validation and practical implementation of core programming concepts.

## Screenshots

### Main Menu
![Main Menu](screenshots/main-menu.png)

### Password Generator
![Password Generator](screenshots/password-generator.png)

### File Analyzer
![File Analyzer](screenshots/file-analyzer.png)

### Text Analyzer
![Text Analyzer](screenshots/text-analyzer.png)

### Calculator
![Calculator](screenshots/calculator.png)

### Number Converter
![Number Converter](screenshots/number-convertor.png)
