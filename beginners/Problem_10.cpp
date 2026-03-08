// Create an algorithm to increase all three variables entered from the keyboard by 5 if at least two of them are equal. 
// Otherwise, return the answer "no equals."
//

#include <iostream>
#include <iomanip>

using namespace std;
int main()
{
    int a, b, c;

    cout << setw(80) << "Incrementing variables with the if statement\n\n";

    cout << "Enter the first namber: ";
    cin >> a;

    cout << "\nEnter the second number: ";
    cin >> b;

    cout << "\nEnter the third number: ";
    cin >> c;

    if ((a == b) || (a == c) || (b == c))
    {

        cout << "\nThe first number = " << a + 5;
        cout << "\nThe second number = " << b + 5;
        cout << "\nThe third number = " << c + 5;
        
    }
    else
    {
        cout << "\nThe aren't equal numbers";
    }
    
    return 0;
}


