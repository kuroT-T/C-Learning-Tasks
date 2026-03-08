// Write a program that will print a picture using characters from the ASCII table.
//

#include <iostream>
int main()
{
    system("chcp 866 > nul");




    int n[2][9] = {
                     {201,203,203,203,203,203,203,203,187},
                     {200,202,202,202,202,202,202,202,188}
                  };
    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 9; j++) std::cout << char(n[i][j]);
        std::cout << std::endl;
    };

    return 0;
}