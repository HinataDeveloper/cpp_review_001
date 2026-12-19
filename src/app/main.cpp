/*
    2026-12-19 17:05:53
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

int main()
{
	double var_one{ 5.6 };
	double var_two{};
	double var_three{};

	// result is inf
	double infinity{ var_one / var_two };

	// result is nan
	double nan{var_two / var_three};

	std::cout << "value of infinity is: " << infinity << std::endl;
	std::cout << "value of nan is: " << nan << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
