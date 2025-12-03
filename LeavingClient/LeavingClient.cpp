#include <iostream>
#include <string>
#include <windows.h>
#include "DynamicLeaveClass.h"
using std::cout;
using std::cin;
using std::endl;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::string name;
    cout << "Введите имя: ";
    cin >> name;

    LeaveClass::Leaver obj;
    obj.Leave(name);


    SetConsoleCP(866);
    SetConsoleOutputCP(866);

    return EXIT_SUCCESS;
}

