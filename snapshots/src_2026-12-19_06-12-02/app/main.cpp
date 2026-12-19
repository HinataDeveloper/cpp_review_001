#include <climits>
#include <iostream>
#include <string>
#include <sys/types.h>

int main()
{
	std::string full_name{};
	uint age{};

	std::cout << "enter your name: ";
	std::getline(std::cin, full_name);

	std::cout << "enter your age: ";
	std::cin >> age;

	std::cout << "your full name is: " << full_name << std::endl;
	std::cout << "your age is: " << age << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
