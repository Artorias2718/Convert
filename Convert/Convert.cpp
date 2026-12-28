#include <iostream>
#include <iomanip>
using namespace std;

void convert(int yards, int feet, int inches)
{
	int meters = 0;
	int centimeters = 0;

	centimeters += inches * 2.54;
	centimeters += feet * 30.48;
	centimeters += yards * 91.44;

	meters = centimeters / 100;
	centimeters = centimeters - meters;
	cout << meters << "m, " << centimeters << "cm";
}

int main()
{
	// Input measurement (yards, feet, inches). [Note: All input must be integral]

	// Convert measurement (meters, centimeters)

	int yards = 0;
	int feet = 0;
	int inches = 0;

	cout << "Input a measurement (i.e {yd ft in}) -> ";

	cin >> yards >> feet >> inches;

	convert(yards, feet, inches);
	cout << "\n";
	system("pause");
	return 0;
}