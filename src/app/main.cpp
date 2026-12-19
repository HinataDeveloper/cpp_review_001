/*
    2026-12-20 01:19:15
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <ios>
#include <iostream>

int main()
{
	bool blue_color{ true };
	bool green_color{ false };

	std::cout << "value of blue_color is: " << blue_color << std::endl;
	std::cout << "value of green_color is: " << green_color << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::boolalpha;
	std::cout << "value of blue_color is: " << blue_color << std::endl;
	std::cout << "value of green_color is: " << green_color << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::noboolalpha;
	std::cout << "value of blue_color is: " << blue_color << std::endl;
	std::cout << "value of green_color is: " << green_color << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	if (blue_color) {
		std::cout << "blue_color is: true (1)" << std::endl;
	} else {
		std::cout << "blue_color is: false (0)" << std::endl;
	}

	if (green_color) {
		std::cout << "green_color is: true (1)" << std::endl;
	} else {
		std::cout << "green_color is: false (0)" << std::endl;
	}

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
