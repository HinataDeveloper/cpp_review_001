/*
    2026-12-20 01:41:14
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <ios>
#include <iostream>

int main()
{
	int positive_number{ 9713 };
	int negative_number{ -35791 };
	double floating_number{ 987.465 };

	std::cout << "value of positive_number in decimal is: " << std::dec
		  << positive_number << '\n';
	std::cout << "value of positive_number in hexadecimal is: " << std::hex
		  << positive_number << '\n';
	std::cout << "value of positive_number in octal is: " << std::oct
		  << positive_number << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "value of positive_number in decimal is: " << std::dec
		  << negative_number << '\n';
	std::cout << "value of positive_number in hexadecimal is: " << std::hex
		  << negative_number << '\n';
	std::cout << "value of positive_number in octal is: " << std::oct
		  << negative_number << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "value of positive_number in decimal is: " << std::dec
		  << floating_number << '\n';
	std::cout << "value of positive_number in hexadecimal is: " << std::hex
		  << floating_number << '\n';
	std::cout << "value of positive_number in octal is: " << std::oct
		  << floating_number << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
