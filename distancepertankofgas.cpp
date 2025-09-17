/*Filename: distancepertankofgas.cpp
Programmer: Chad Gould
09/17/2025*/

#include <iostream>
using namespace std;
int main()
{
	int sum;
	double milesDriven = 375;
	double gallonsofGasUsed = 15;
	sum = milesDriven / gallonsofGasUsed;

	cout << "The number of miles driven is: " << milesDriven << endl;
	cout << "The total gallons of gas used is: " << gallonsofGasUsed << endl;
	cout << "The miles per gallon is: " << sum << endl;
}