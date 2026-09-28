#include <iostream>
#include <string>

namespace
{
    void printGreeting(const std::string& user)
    {
        std::cout << "Welcome, " << user << "!\n";
    }
}


int main()
{
    printGreeting("Mohammed");
    return 0;
}