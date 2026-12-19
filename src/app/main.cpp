/*
    2026-12-19 09:01:51
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <iostream>

/* Functional Initializing */
int main()
{
	int elephant_count(20);
	int lion_count(30);
	int dog_count(50);
	int cat_count(70);

	std::cout << "value elephant_count is: " << elephant_count << std::endl;
	std::cout << "value of lion_count is: " << lion_count << std::endl;
	std::cout << "value of dog_cout is:" << dog_count << std::endl;
	std::cout << "value of cat_count is: " << cat_count << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
