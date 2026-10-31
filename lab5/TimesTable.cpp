#include <iostream>
using namespace std;

int main()
{
	int multiplicand, multiplier, count, product;

	cout << "Enter the maximum multiplier: ";
	cin >> multiplier;
	cout << "Enter the multiplicand: ";
	cin >> multiplicand;

	cout << "\n" << multiplicand << " Times Table\n";

	for (count = 1; count <= multiplier; count++)
	{
		product = multiplicand * count;
		cout << multiplicand << " x " << count
			<< " = " << product << endl;
	}
	return 0;
}