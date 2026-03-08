// Write a program that asks for a student's first name, last name, middle name, and group number and displays the entered data as follows:

/* ********************************
* Lab #1 *
* Completed by: Senior Group ZI-123 *
* Andrey Petrovich Ivanov *
********************************** */
//The program must automatically determine the required frame length.
// The frame length itself depends on the length of the longest line within the frame.
// Using for loops, you can easily align the frame sides.
//



#include <iostream>
#include <Windows.h> 
using namespace std;

int main(int argc, char* argv[])
{
    // Кириллица в консоли
    SetConsoleCP(1251); // функция устанавливает кодовую таблицу(win-cp 1251) для работы с потоком ввода
    SetConsoleOutputCP(1251); // функция устанавливает кодовую таблицу(win-cp 1251) для работы с потоком вывода

    char name[20] = "\0"; // строка для хранения имени,
    cout << "Enter first name: ";
    cin >> name;

    char surname[30] = "\0"; // строка для хранения фамилии студента
    cout << "Enter surname: ";
    cin >> surname;

    char patronymic[30] = "\0"; // строка для хранения отчества
    cout << "Enter second name: ";
    cin >> patronymic;

    char group_number[10] = "\0"; // строка для хранения номера группы
    cout << "Enter student group number: ";
    cin >> group_number;

    int len = 31; // минимальная длина рамки
    int len_str1 = 25 + strlen(group_number); // длина второй строки в рамке
    int len_str2 = strlen(name) + strlen(surname) + strlen(patronymic) + 6; // длина третьей строки

    // в операторе if определяем длину рамки? причём минимальная длина должна быть - 31 символ
    if (len_str1 >= len_str2 && len_str1 > 31)
        len = len_str1;
    else
        if (len_str2 > 31)
            len = len_str2;

    cout << "\n\t\t\t"; // выравнивание по центру
    for (int counter = 0; counter < len; counter++)
        cout << "*";

    cout << "\n\t\t\t*      \tLab #1";
    for (int counter = 0; counter < len - 25; counter++)
        cout << " ";

    cout << "*\n\t\t\t*     Made by: st. gr. " << group_number;
    for (int counter = 0; counter <= (len - len_str1); counter++)
        cout << " ";

    cout << "*\n\t\t\t* " << surname << " " << name << " " << patronymic;
    for (int counter = 0; counter <= (len - len_str2); counter++)
        cout << " ";
    cout << "*";

    cout << "\n\t\t\t"; // выравнивание по центру
    for (int counter = 0; counter < len; counter++)
        cout << "*";
    cout << endl;

    system("pause");
    return 0;
}

