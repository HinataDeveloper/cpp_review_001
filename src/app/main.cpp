/*
    2026-12-20 11:03:55
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

#define EL ('\n')

int main()
{
	const unsigned int earth_radius_km_one{ 6731 };
	const unsigned int earth_radius_km_two(6731);
	const unsigned int earth_radius_km_three = 6731;

	std::cout << "value of earth_radius_km_one: " << earth_radius_km_one
		  << EL;
	std::cout << "value of earth_radius_km_two: " << earth_radius_km_two
		  << EL;
	std::cout << "value of earth_radius_km_three: " << earth_radius_km_three
		  << EL;

	// encounter with compile time error
	// because following variable is const
	// earth_radius_km_one = 55223;

	
	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
