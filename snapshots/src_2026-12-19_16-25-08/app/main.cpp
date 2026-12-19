/*
    2026-12-19 15:48:14
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

int main()
{
	float height{ 12.369F };
	double width{ 58.745 };
	long double area{ 789.1257965L };

	std::cout << "value of height is: " << height << std::endl;
	std::cout << "value of width is: " << width << std::endl;
	std::cout << "value of area is: " << area << std::endl;

	std::cout << "size of float is: " << sizeof(float) << std::endl;
	std::cout << "size of double is: " << sizeof(double) << std::endl;
	std::cout << "size of long double" << sizeof(long double) << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
