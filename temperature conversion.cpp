// this coding is prepared by DEBARANJAN BORAH [Bsc 5th sem]

#include <iostream>   // For input and output
using namespace std;

int main() {
    double temp, convertedTemp;
    int choice;

    cout << "Temperature Conversion Program\n";
    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Fahrenheit to Celsius\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        // Celsius to Fahrenheit
        cout << "Enter temperature in Celsius: ";
        cin >> temp;
        convertedTemp = (temp * 9.0 / 5.0) + 32;
        cout << temp << " °C = " << convertedTemp << " °F" << endl;
    } 
    else if (choice == 2) {
        // Fahrenheit to Celsius
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temp;
        convertedTemp = (temp - 32) * 5.0 / 9.0;
        cout << temp << " °F = " << convertedTemp << " °C" << endl;
    } 
    else {
        cout << "Invalid choice! Please run the program again." << endl;
    }

    return 0;
}
