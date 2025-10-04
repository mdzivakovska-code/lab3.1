#include <iostream>
#include <cmath>
using namespace std;
int main() {
	double x, y, A, B;
	cout << "x="; cin >> x;
	A = 5 * exp(3* x);
	// спосіб 1 : розгалуження в скороченій формі
	if (x < -1)
		B = (sqrt(2 * pow(x, 3) - 7));
	if (-1 <= x && x < 3)
		B = (2 * log10(1 - x / 4.0));
	if (x >= 3)
		B = (cos(fabs(x)) + 3);
	y = A - B;
	cout << "y1=" << y << endl;
	// спосіб 2 : розгалуження в повній формі;
	if (x < -1) {
		B = (sqrt(2 * pow(x, 3) - 7));
	}
	else
		if (-1 <= x && x < 3) {
			B = (2 * log10(1 - x / 4.0));
		}
		else {
			B = (cos(fabs(x)) + 3);
		}
	y = A - B;
	cout << "y2=" << y << endl;
	cin.get();
	return 0;
}