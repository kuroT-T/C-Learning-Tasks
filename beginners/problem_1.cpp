// Create a program that will read an entered five-digit number. Then, each digit of this number must be displayed on a new line.
//

#include <iostream>

int main()
{

    int number;




    std::cout << "Please, enter a integer five-digit number: ";
    std::cin >> number;


    if (number >= 100000 || number < 10000)
    {
        std::cout << "you have entered wrimg number. The number isn't five-digit\n";
    }
    else
    {
        std::cout << "First gidit is " << (number - number % 10000) / 10000 << std::endl;
        std::cout << "Second gidit is " << (number % 10000 - number % 1000) / 1000 << std::endl;
        std::cout << "Thirth gidit is " << (number % 1000 - number % 100) / 100 << std::endl;
        std::cout << "Fourth gidit is " << (number % 100 - number % 10) / 10 << std::endl;
        std::cout << "Fifth gidit is " << number % 10 << std::endl;
    }

    return 0;
}

