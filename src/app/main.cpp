/*
    2026-12-20 20:42:06
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

#define EL ('\n')

int main()
{
        constexpr int min{0};
	const int counter{ min };

	std::cout << "value of counter is: " << counter << EL;

	// static_assert evaluate at compile time
	static_assert(counter == 0, "counter must be 100");
	
	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
