    #include <iostream>
#include <string>
#include "src/greeting.h"

namespace
{
    void printGreeting(const std::string& user)
    {
        std::cout << "Welcome to the C++ Demo, " << user << "!\n";
    }

    void printGoodbye(const std::string& user)
    {
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
        std::cout << "Goodbye, " << user << "!\n";
    }
}

int main()
{
    git::greeting("shit");
    printGreeting("Mohammed");
    printGoodbye("Mohammed");
    printGoodbye("Version 3");
    printGoodbye("Version 3");
    printGoodbye("Version 1");
    return 0;
}