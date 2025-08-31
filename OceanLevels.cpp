// This program is designed to predict the rise in ocean levels over 5, 7, and 10 years, measured in millimeters (mm).

#include <iostream>
using namespace std;

int main()
{
	const double riseRate = 1.5;

	cout << "Predicting the rise in ocean level..." << endl;
	cout << "The increase in ocean level in 5 years is " << riseRate * 5 << " mm." << endl;
	cout << "The increase in ocean level in 7 years is " << riseRate * 7 << " mm." << endl;
	cout << "The increase in ocean level in 10 years is " << riseRate * 10 << " mm.";

	return 0;
}