#pragma once
#include <iostream>
#include <format>
#include <chrono>

namespace git
{
	class log
	{
	public:
		static void logging(const std::string& message)
		{
			std::cout << format("1. {}\n", message);
			std::cout << format("2. {}\n", message);
			std::cout << format("3. {}\n", message);
		}

	private:
	};
}