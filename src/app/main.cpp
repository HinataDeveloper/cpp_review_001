/*
    2026-12-20 01:56:22
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <ios>
#include <iostream>

int main()
{
	int number{ 717171 };

	std::cout << "value of number in decimal is: " << std::dec << number
		  << '\n';
	std::cout << "value of number in hexadecimal is: " << std::hex << number
		  << '\n';
	std::cout << "value of number in octal is: " << std::oct << number
		  << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::showbase;
	std::cout << "value of number in decimal is: " << std::dec << number
		  << '\n';
	std::cout << "value of number in hexadecimal is: " << std::hex << number
		  << '\n';
	std::cout << "value of number in octal is: " << std::oct << number
		  << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::showbase;
	std::cout << std::uppercase;
	std::cout << "value of number in decimal is: " << std::dec << number
		  << '\n';
	std::cout << "value of number in hexadecimal is: " << std::hex << number
		  << '\n';
	std::cout << "value of number in octal is: " << std::oct << number
		  << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::noshowbase;
	std::cout << std::nouppercase;
	std::cout << "value of number in decimal is: " << std::dec << number
		  << '\n';
	std::cout << "value of number in hexadecimal is: " << std::hex << number
		  << '\n';
	std::cout << "value of number in octal is: " << std::oct << number
		  << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
