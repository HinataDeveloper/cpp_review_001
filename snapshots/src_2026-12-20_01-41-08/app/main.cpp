/*
    2026-12-20 01:39:22
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

int main()
{
	int number_one{ 455 };
	int number_two{ -965 };

	std::cout << "value of number_one is: " << number_one << '\n';
	std::cout << "value of number_two is: " << number_two << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::showpos;
	std::cout << "value of number_one is: " << number_one << '\n';
	std::cout << "value of number_two is: " << number_two << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::noshowpos;
	std::cout << "value of number_one is: " << number_one << '\n';
	std::cout << "value of number_two is: " << number_two << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
