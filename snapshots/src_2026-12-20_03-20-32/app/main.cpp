/*
    2026-12-20 03:02:50
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iomanip>
#include <ios>
#include <iostream>
#include "util.hpp"

int main()
{
	std::cout << std::fixed;
	std::cout << "value of PI is: " << PI << std::endl;

	std::cout << std::scientific;
	std::cout << "value of PI is: " << PI << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
