#pragma once
#include <iostream>
#include <format>
#include <chrono>

namespace git
{
	class log
	{
	public:
		static void logging(const std::string& msg)
		{
			std::cout << format("{}\n", msg);
		}

	private:
	};
}