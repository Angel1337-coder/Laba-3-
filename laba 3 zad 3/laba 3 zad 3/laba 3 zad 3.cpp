#include <iostream>
#include <string>

void describe(std::string name, int age, std::string city = "neizvestno")
{
    std::cout << name << ", vozrast: " << age
        << ", gorod: " << city << std::endl;
}

int main()
{
    describe("Ivan", 25);              // gorod po umolchaniyu
    describe("Mariya", 30, "Moskva");  // gorod perekryt

    return 0;
}