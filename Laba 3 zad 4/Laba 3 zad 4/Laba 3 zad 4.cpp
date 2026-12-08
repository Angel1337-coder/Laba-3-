#include <iostream>

int addOne(int x)
{
    return x + 1;
}

int main()
{
    int result = addOne(41);
    std::cout << "addOne(41) = " << result << std::endl;

    return 0;
}