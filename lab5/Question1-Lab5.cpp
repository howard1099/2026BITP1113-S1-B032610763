#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	int number1, number2, userAnswer, actualAnswer;
	int count;
	char choice;
	srand(time(0));
	do
	{
		number1 = rand() % 10 + 1;
		number2 = rand() % 10 + 1;
		actualAnswer = number1 * number2;
		count = 0;
		do
		{
			cout << "\nWhat is the answer of "
				<< number1 << " x " << number2 << "?: ";
			cin >> userAnswer;
			if (userAnswer == actualAnswer)
			{
				cout << "Congratulation" << endl;
				break;
			}
			else
			{
				cout << "That's not the answer." << endl;
				count++;
			}
			if (count == 2)
			{
				cout << "The correct answer is "
					<< actualAnswer << endl;
			}
		} while (count < 2);
		cout << "\nDo you want to continue? (Y|N): ";
		cin >> choice;
	} while (choice == 'Y' || choice == 'y');
	return 0;
}