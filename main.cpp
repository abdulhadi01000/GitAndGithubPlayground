#include <iostream>
#include <string>

namespace
{
    void printGreeting(const std::string& user)
    {
        std::cout << "Welcome to the C++ Demo, " << user << "!\n";
    }

    void printGoodbye(const std::string& user)
    {
        std::cout << "Goodbye, " << user << "!\n";
    }
}




int main()
{
    printGreeting("Mohammed");
    printGoodbye("Mohammed");
    return 0;
}