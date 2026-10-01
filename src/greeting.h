#pragma once 
#include <iostream>

namespace git
{
	inline void greeting(const std::string& user)
	{
		std::cout << "hello " << user << "\n";
	}
}