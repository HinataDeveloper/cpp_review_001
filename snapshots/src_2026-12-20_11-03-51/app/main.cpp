/*
    2026-12-20 10:52:23
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

#define EL ('\n')

int main()
{
	int var_one{ 25 };
	int var_two{ 93 };
	short int var_three{ 41 };
	short int var_four{ 36 };

	auto result_one{ var_one + var_two };

	// implicit conversion to int: in arithmetic operation
	// short int converts to int.
	auto result_two{ var_three + var_four };

	std::cout << "size of result_one is: " << sizeof(result_one) << EL;
	std::cout << "size of result_two is: " << sizeof(result_two) << EL;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
