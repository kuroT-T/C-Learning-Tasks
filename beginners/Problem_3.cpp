// Write a program that allows the user to enter a lowercase Latin letter in the console, converts it to uppercase, and displays the result in the console.
//

#include <iostream>


int main()
{

    char letter;

    std::cout << "Please enter a lowercase letter: ";
    std::cin >> letter;

    if (!islower(letter))
    {
        std::cout << "This letter is't lowercase!\n";
    }
    else
    {
        std::cout << "The same letter in uppercase: " << char(letter - 32);
    }

    return 0;
}
