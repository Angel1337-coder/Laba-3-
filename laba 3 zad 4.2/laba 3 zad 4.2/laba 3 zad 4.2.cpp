#include <iostream>

bool isEven(int x)
{
    return x % 2 == 0;
}

int main()
{
    int number;
    std::cout << "Vvedite chislo: ";
    std::cin >> number;

    if (isEven(number))
        std::cout << "Chetnoe" << std::endl;
    else
        std::cout << "Nechetnoe" << std::endl;

    return 0;
}