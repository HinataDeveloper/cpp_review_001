/*
    2026-12-20 20:09:17
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

#define EL ('\n')

int main()
{
	constexpr int raphael{ 25 };
	std::cout << "value of raphael is: " << raphael << EL;

	const int samuel{ 63 };
	constexpr int daniel{ samuel * 10 };
	std::cout << "value of samuel is: " << samuel << EL;
	std::cout << "value of daniel is: " << daniel << EL;

	int albert{ 700 };
	std::cout << "value of albert is: " << albert << EL;

	// encounter with compile time error
	// because albert is non-const variable.
	// constexpr int robert{ albert + 10 };

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
