// The program must convert a number entered from the keyboard in meters into kilometers.
//

#include <iostream>

int main()
{
	int metrs;
	std::cout << "Enter the number of meters: ";
	std::cin >> metrs;

	std::cout << metrs << " is " << metrs / 1000. << " kilometrs";


	return 0;

}

