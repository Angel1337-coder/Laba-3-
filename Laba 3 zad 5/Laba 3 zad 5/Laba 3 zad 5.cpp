#include <iostream>

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    if (b != 0)
        return a / b;
    std::cout << "Na nol delit nelzya" << std::endl;
    return 0;
}

int main()
{
    double x, y;
    std::cout << "Vvedite dva chisla: ";
    std::cin >> x >> y;

    std::cout << x << " + " << y << " = " << add(x, y) << std::endl;
    std::cout << x << " - " << y << " = " << subtract(x, y) << std::endl;
    std::cout << x << " * " << y << " = " << multiply(x, y) << std::endl;
    std::cout << x << " / " << y << " = " << divide(x, y) << std::endl;

    return 0;
}