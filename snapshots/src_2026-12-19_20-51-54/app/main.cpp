/*
    2026-12-19 20:00:27
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iomanip>
#include <iostream>

int main()
{
	constexpr int min{ 0 };
	constexpr int max{ 12 };
	int counter{ 0 };
	int width{ 12 };

	for (int i{ min }; i < max; ++i) {
		std::cout << counter++ << std::setw(width);
		std::cout << counter++ << std::setw(width);
		std::cout << counter++ << '\n';
	}

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
