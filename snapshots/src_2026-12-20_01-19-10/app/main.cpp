/*
    2026-12-19 21:03:42
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <ios>
#include <iomanip>
#include <iostream>

int main()
{
	int width{ 20 };
	std::string samuel{ "Samuel" };
	std::string daniel{ "Daniel" };
	std::string raphael{ "Raphael" };

	std::cout << std::right;
	std::cout << std::setfill('~');
	std::cout << std::setw(width) << samuel << std::endl;
	std::cout << std::setw(width) << daniel << std::endl;
	std::cout << std::setw(width) << raphael << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
