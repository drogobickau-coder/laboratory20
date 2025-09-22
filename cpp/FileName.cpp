#include <iostream>
#include <cmath>
using namespace std;



int main() 
{
	double Pi = 4 * atan(1.);
	double alpha;

	cout << "Enter alpha (in radians): ";
	cin >> alpha;

	double z1 = sin(Pi / 2 + 3 * alpha) / (1 - sin(3 * alpha - Pi));
	double z2 = cos(5 * Pi / 4 + 1.5 * alpha) / sin(5 * Pi / 4 + 1.5 * alpha);

	cout << "z1 = " << z1 << endl;
	cout << "z2 = " << z2 << endl;

	return 0;

}

