#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
	string cakeType; // definw variable
	int length, width, panArea, bigSlice; // define variables
	double smallPrice, bigPrice; //declare variables

	cout << "Enter cake type: ";
	getline(cin, cakeType);

	cout << "Enter length of a pan: ";
	cin >> length;

	cout << "Enter width of pan: ";
	cin >> width;

	panArea = length * width; // compute pan area
	bigSlice = panArea / 4; //compute number of big slices
	smallPrice = panArea * 0.5; //compute price for small slices
	bigPrice = bigSlice * 0.9; //compute price for big slices

	/*cout << "A " << length << " X " << width << " pan can hold ";
	cout << panArea << " small " << cakeType;
	cout << " or " << bigSlice << " large " << cakeType << endl;
	cout << "The price for an pan of small " << cakeType << "is RM " << smallPrice;
	cout << "\nThe price for a pan of big " << cakeType << " is RM " << bigPrice;
	cout << endl << endl;
	*/

	cout << "\n---------------------------------------------" << endl;
	cout << "\t\tSummary\n\tCake Type : " << cakeType << endl;
	cout << "\tPan Dimension : " << length << " X " << width << endl;
	cout << "---------------------------------------------" << endl;
	cout << setw(12) << "Type" << setw(20) << "Number of Slices" << setw(10) << "Price " << endl;
	cout << "---------------------------------------------" << endl;

	/*cout << "Type \t\t" << "Number of Slices\t" << "Price" << endl;
	cout << "\n--------------------------------------------- " << endl;
	cout << "Small Slice\t\t" << panArea << "\t\tRM " << smallPrice << endl;
	cout << "Big Slice\t\t" << bigSlice << "\t\tRM " << bigPrice << endl;
	*/

	cout << setw(12) << left << "Small Slice";
	cout << setw(20) << right << panArea;
	cout << setw(10) << "RM " << setprecision(2) << smallPrice << endl;
	cout << setw(12) << left << "Big Slice";
	cout << setw(20) << right << bigSlice;
	cout << setw(10) << "RM " << setprecision(2) << bigPrice << endl;

	return 0;
}