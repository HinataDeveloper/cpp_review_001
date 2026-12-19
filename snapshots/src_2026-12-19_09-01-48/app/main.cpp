/*
    2026-12-19 08:40:43
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

int main()
{
	int value_one{ 120 };
	float value_two{ 36.21F };
	double value_three{ 125.985 };

	std::cout << "value_one is: " << value_one << std::endl;
	std::cout << "value_two is: " << value_two << std::endl;
	std::cout << "value_three is: " << value_three << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	std::cout << "size of value_one is: " << sizeof(value_one) << std::endl;
	std::cout << "size of value_two is: " << sizeof(value_two) << std::endl;
	std::cout << "size of value_three is: " << sizeof(value_three)
		  << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
