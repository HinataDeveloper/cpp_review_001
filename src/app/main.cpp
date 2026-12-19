/*
    2026-12-19 20:51:58
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iomanip>
#include <ios>
#include <iostream>

int main()
{
	std::cout << "Right Justified:" << '\n';
	std::cout << std::right;
	std::cout << "name one  : " << std::setw(12) << "Daniel" << std::endl;
	std::cout << "name two  : " << std::setw(12) << "Samuel" << std::endl;
	std::cout << "name three: " << std::setw(12) << "Raphael" << std::endl;

	std::cout << "\n\n";
	
	std::cout << "Left Justified:" << '\n';
	std::cout << std::left;
	std::cout << "name one  : " << std::setw(12) << "Daniel" << std::endl;
	std::cout << "name two  : " << std::setw(12) << "Samuel" << std::endl;
	std::cout << "name three: " << std::setw(12) << "Raphael" << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
