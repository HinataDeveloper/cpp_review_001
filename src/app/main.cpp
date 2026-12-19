/*
    2026-12-19 16:25:12
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iomanip>
#include <iostream>

int main()
{
	float var_one{ 1256.3256F };
	double var_two{ 55663.321654 };
	long double var_three{ 25.98765258L };

	std::cout << std::setprecision(20);
	std::cout << "float: value of var_one is: " << var_one << std::endl;
	std::cout << "double: value of var_two is: " << var_two << std::endl;
	std::cout << "long double: value of var_three is: " << var_three << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	std::cout << std::setprecision(2);
	std::cout << "float: value of var_one is: " << var_one << std::endl;
	std::cout << "double: value of var_two is: " << var_two << std::endl;
	std::cout << "long double: value of var_three is: " << var_three << std::endl;
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	
	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
