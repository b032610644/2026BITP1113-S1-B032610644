#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string cakeType;
    double length, width;
    double panArea, bigSlice, smallPrice, bigPrice;
    int bigLength, bigWidth;

    cout << "Enter cake type: ";
    getline(cin, cakeType);
    cout << "Enter length of pan (in inches): ";
    cin >> length;
    cout << "Enter width of pan (in inches): ";
    cin >> width;

    if (length < 1 || width < 1) {
        cout << "\nInvalid measurement" << endl;
    }
    else {
        if (length < 2 || width < 2) {
            panArea = length * width;
            bigSlice = 0;
            smallPrice = panArea * 0.5;
            bigPrice = 0;
        }
        else {
            panArea = length * width;
            smallPrice = panArea * 0.5;

            if ((int)length % 2 == 1)
                bigLength = (int)length - 1;
            else
                bigLength = (int)length;

            if ((int)width % 2 == 1)
                bigWidth = (int)width - 1;
            else
                bigWidth = (int)width;

            bigSlice = (bigLength * bigWidth) / 4.0;
            bigPrice = bigSlice * 0.9;
        }

        cout << "\n----------------------------------------" << endl;
        cout << "                Summary" << endl;
        cout << "     Cake Type : " << cakeType << endl;
        cout << "     Pan Dimension : " << length << " X " << width << endl;
        cout << "----------------------------------------" << endl;
        cout << fixed << setprecision(2);
        cout << "Small Slice\t\t" << panArea << "\tRM " << smallPrice << endl;
        cout << "Big Slice\t\t" << bigSlice << "\tRM " << bigPrice << endl;
    }

    return 0;
}

