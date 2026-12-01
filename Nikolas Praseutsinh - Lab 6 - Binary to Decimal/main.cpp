/*******************************
Nikolas Praseutsinh
Computer Science Fall 2026
Lab 6: Binary to Decimal Conversion
Reads binary numbers from a file and converts them to decimal
*********************************/

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

int main() {
    char ch;
    std::ifstream MyFile("BinaryIn.dat");

    // Prints the header
    std::cout << std::setw(18) << "Binary Number" << std::setw(22) << "Decimal Equivalent" << std::endl;

    // Goes through each line in the file
    while (MyFile.get(ch)) {
        int decimal_number = 0;
        std::string binary_number = "";
        bool started = false;
        bool bad_digit = false;

        // Reads each character til the end of the line
        while (ch != '\n') {

            // Checks if the character is a 1 or 0
            if (ch == '1' || ch == '0') {
                started = true;

                // Multiplies the decimal number by 2 for each digit
                decimal_number *= 2;
                if (ch == '1') {
                    decimal_number += 1;
                }

                // Adds the digit to the string but skips the zeros before the first 1
                if (ch == '1' || binary_number != "") {
                    binary_number += ch;
                }
            }
            // Checks if there is a space after the number started or a bad character
            else if (ch != ' ' || started) {
                bad_digit = true;
            }

            // Goes to the next character and breaks if there is nothing left in the file
            if (!MyFile.get(ch)) {
                break;
            }
        }

        // If there was a bad digit in the line
        if (bad_digit || !started) {
            std::cout << "Bad digit on input" << std::endl;
        }
        else {
            // If the binary number was just zeros
            if (binary_number == "") {
                binary_number = "0";
            }

            // Outputs the binary and decimal number with the right amount of padding
            std::cout << std::setw(18) << binary_number << std::setw(22) << decimal_number << std::endl;
        }
    }

    MyFile.close();
    return 0;
}
