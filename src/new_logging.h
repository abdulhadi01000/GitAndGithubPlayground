#pragma once
#include <iostream>
#include <format>
#include <chrono>

namespace git
{
	class log
	{
	public:
		static void logging(const std::string& m)
		{
			std::cout << format("3. {}\n", m);
			std::cout << format("3. {}\n", m);
			std::cout << format("3. {}\n", m);
		}

	private:
	};
}