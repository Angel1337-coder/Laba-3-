#include <iostream>
#include <string>

void describe(std::string name, int age)
{
    std::cout << name << ", vozrast: " << age << std::endl;
}

int main()
{
    describe("Ivan", 25);
    describe("Mariya", 30);
    describe("Petr", 19);

    return 0;
}