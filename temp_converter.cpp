/*
Create a program that converts temperatures between Celsius, Fahrenheit, and Kelvin scales.
The program should prompt the user to input a temperature value and the original unit of measurement. 
It should then convert the temperature to the other two units and display the converted values to the user. 
For example, if the user enters a temperature of 25 degrees Celsius, the program should convert it to
Fahrenheit and Kelvin, and present the converted values as outputs.
*/

#include <iostream>
using namespace std;

int main()
{
    float temperature, celsius, fahrenheit, kelvin;
    char unit;

    cout << "===== Temperature Converter =====" << endl;

    cout << "Enter the temperature: ";
    cin >> temperature;

    cout << "Enter the unit (C for Celsius, F for Fahrenheit, K for Kelvin): ";
    cin >> unit;

    if (unit == 'C' || unit == 'c')
    {
        celsius = temperature;
        fahrenheit = (celsius * 9 / 5) + 32;
        kelvin = celsius + 273.15;

        cout << "\nEquivalent Temperatures:" << endl;
        cout << "Fahrenheit = " << fahrenheit << " F" << endl;
        cout << "Kelvin = " << kelvin << " K" << endl;
    }
    else if (unit == 'F' || unit == 'f')
    {
        fahrenheit = temperature;
        celsius = (fahrenheit - 32) * 5 / 9;
        kelvin = celsius + 273.15;

        cout << "\nEquivalent Temperatures:" << endl;
        cout << "Celsius = " << celsius << " C" << endl;
        cout << "Kelvin = " << kelvin << " K" << endl;
    }
    else if (unit == 'K' || unit == 'k')
    {
        kelvin = temperature;
        celsius = kelvin - 273.15;
        fahrenheit = (celsius * 9 / 5) + 32;

        cout << "\nEquivalent Temperatures:" << endl;
        cout << "Celsius = " << celsius << " C" << endl;
        cout << "Fahrenheit = " << fahrenheit << " F" << endl;
    }
    else
    {
        cout << "\nInvalid unit! Please enter C, F, or K." << endl;
    }

    return 0;
}