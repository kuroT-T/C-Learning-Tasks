// Program the following expression: (a + b - f / a) + f * a * a - (a + b) 
// The numbers a, b, and f are entered from the keyboard. 
// Organize the user interface so that it is clear in what order the numbers should be entered.
//

#include <iostream>

int main()
{
    int a;
    int b;
    int f;
    int x;


    std::cout << "Please, enter numbers a, b, f\n";
    std::cout << "a = "; std::cin >> a;
    std::cout << "b = "; std::cin >> b;
    std::cout << "f = "; std::cin >> f;

    std::cout << "We calculate using the formula: x=(a + b - f / a) + f * a * a - (a + b)\n";
    x = (a + b - f / a) + f * a * a - (a + b);
    std::cout << "x = " << x;

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
