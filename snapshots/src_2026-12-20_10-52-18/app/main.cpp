/*
    2026-12-20 09:57:59
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <cmath>
#include <iostream>

#define EL ('\n')

int main()
{
	double var_one{ 7.7 };
	double var_two{ -5000 };

	std::cout << "value of var_one is: " << var_one << EL;
	std::cout << "value of var_two is: " << var_two << EL;

	std::cout << "std::floor(var_one): " << std::floor(var_one) << EL;
	std::cout << "std::ceil(var_one): " << std::ceil(var_one) << EL;
	std::cout << "std::abs(var_two): " << std::abs(var_two) << EL;
	std::cout << "std::exp(10): " << std::exp(10) << EL;
	std::cout << "std::pow(10, 3): " << std::pow(10, 3) << EL;
	std::cout << "std::log(54.59): " << std::log(54.59) << EL;
	std::cout << "std::log10(100000): " << std::log10(100000) << EL;
	std::cout << "std::sqrt(81): " << std::sqrt(81) << EL;
	std::cout << "std::round(3.654): " << std::round(3.654) << EL;
	std::cout << "std::round(2.39): " << std::round(2.39) << EL;
	std::cout << "std::round(5.5): " << std::round(5.5) << EL;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
