// Using a single cout statement, the program should print a right triangle of plus sign symbols +
//

#include <iostream>
using namespace std;


int main()
{
 
    for (int i = 1; i < 8; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}

