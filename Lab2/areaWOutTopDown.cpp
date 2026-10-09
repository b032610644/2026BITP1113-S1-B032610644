#include <iostream>
using namespace std;

void displayArea(double areaC) {
	cout << "This area is " << areaC << endl; //display area
}
double calculateArea(double r) {
	double areaCircle; //declare variable
	areaCircle = 3.142 * r * r; //calculate the area
	return areaCircle;
}
double getRadius() {
	double rad; //declare variable
	cout << "Enter the radius : ";//instruction to user
	cin >> rad; //receive the input
	return rad; //return the input value

}
int main() {
	double radius; //declare variable
	double area; //declare variable
	//Call getRadius function
	//THEN keep the return value in variable radius
	radius = getRadius();

	//Call calculateArea function that receive radius
	//THEN keep the return value in variable area
	area = calculateArea(radius);

	//Call  displayArea function that receive area
	displayArea(area);
	return 0;
}