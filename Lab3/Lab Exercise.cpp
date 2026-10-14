#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

using namespace std;

int main() {

	double a, b, c, d, discriminant;

	cout << "Enter value for a: ";
	cin >> a;

	cout << "Enter value for b: ";
	cin >> b;
	
	cout << "Enter value for c: ";
	cin >> c;

	discriminant = pow(b, 2) - (4 * a * c);
	d = (-b + sqrt(discriminant)) / (2 * a);

	cout << "The value of d is " << fixed << setprecision(1) << d << endl;

	return 0;

}