#include<iostream>
#include"mytemperature.h"
using namespace std;
int main() {
	double celsius, fahrenheit;
	cout << "Enter temperature in Celsius: ";
	cin >> celsius;
	fahrenheit = celsius_to_fah(celsius);
	cout << celsius << " Celsius is " << fahrenheit << " Fahrenheit." << endl;
	cout << "Enter temperature in Fahrenheit: ";
	cin >> fahrenheit;
	celsius = fahrenheit_to_cel(fahrenheit);
	cout << fahrenheit << " Fahrenheit is " << celsius << " Celsius." << endl;
	return 0;
}