/*
    2026-12-19 17:54:52
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <ios>
#include <iostream>

int main()
{
	bool green_color{ true };
	bool blue_color{ false };

	std::cout << "value of green_color: " << green_color << std::endl;
	std::cout << "value of blue_color: " << blue_color << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	std::cout << std::boolalpha;
	std::cout << "value of green_color: " << green_color << std::endl;
	std::cout << "value of blue_color: " << blue_color << std::endl;
	
	
	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
