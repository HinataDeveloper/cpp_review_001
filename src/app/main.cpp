/*
    2026-12-20 09:47:09
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>
#include <limits>

using ulli = unsigned long long int;
using ldbl = long double;

int main()
{
	std::cout << "int max is: " << std::numeric_limits<int>::max() << '\n';
	std::cout << "int max is: " << std::numeric_limits<int>::min() << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "unsigned long long int max is: " << std::numeric_limits<ulli>::max() << '\n';
	std::cout << "unsigned long long int max is: " << std::numeric_limits<ulli>::min() << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "long double max is: " << std::numeric_limits<ldbl>::max() << '\n';
	std::cout << "long double max is: " << std::numeric_limits<ldbl>::min() << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";


	
	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
