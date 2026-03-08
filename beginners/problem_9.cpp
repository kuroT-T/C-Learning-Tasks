// Write a program that requires two digits to be entered. 
// If the first number is greater than the second, the program prints the word "greater than." 
// If the first number is less than the second, the program prints the word "less than." 
// If the numbers are equal, the program prints the message "These numbers are equal."
//

#include <iostream>


using namespace std;

int main(void)
{
 
	int a, b;
	cout << "Comparing numbers using the branch operator\n\n";

	cout << "Enter first number: ";
	cin >> a;
	cout << "\nEnter second number: ";
	cin >> b;
	if (a > b)
	{
		cout << "\nBIGGER";
	}
	else
	{
		if (a == b)
		{
			cout << "\nThese numbers are equal";
		}
		else
		{
			cout << "\nLESS";
		}
	}

	return 0;
}
