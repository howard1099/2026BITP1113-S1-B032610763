#include <iostream>
#include  <string>
using namespace std;

int main() {
	string cakeType;
	int length, width, panArea, bigSlice;
	double smallSlice, smallPrice, bigPrice;

	cout << "Enter cake type: ";
	getline(cin, cakeType);
	cout << "Enter length of pan: ";
	cin >> length;
	cout << "Enter width of pan: ";
	cin >> width;

	panArea = length * width;
	smallSlice = panArea;
	bigSlice = panArea / 4;
	smallPrice = smallSlice * 0.5;a
	bigPrice = bigSlice * 0.9;

	cout << "A " << length << " X " << width << " pan can hold ";
	cout << panArea << " small " << cakeType;
	cout << " or " << bigSlice << " large " << cakeType << endl;
	cout << "The price for a pan of small " << cakeType << " is RM " << smallPrice;
	cout << "\nThe price for a pan of big " << cakeType << " is RM " << bigPrice;
	cout << endl << endl;

	return 0;
}