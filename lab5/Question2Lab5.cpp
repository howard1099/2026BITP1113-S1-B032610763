#include <iostream>
using namespace std;

int main()
{
	char letter;
	int row, column;
	do
	{
		cout << "\nEnter your favourite letter: ";
		cin >> letter;
		cout << "Enter the row number (0 to exit): ";
		cin >> row;
		if (row == 0)
		{
			cout << "Program terminated" << endl;
			break;
		}
		do
		{
			cout << "Enter the column number (column >= row): ";
			cin >> column;
		} while (column < row);
		for (int i = 0; i < row; i++)
		{
			for (int j = 0; j < column - i; j++)
			{
				cout << letter;
			}
			cout << endl;
		}
	} while (row != 0);
	return 0;
}