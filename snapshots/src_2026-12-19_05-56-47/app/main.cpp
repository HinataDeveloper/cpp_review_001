#include <iostream>
#include <string>
#include <sys/types.h>

int main()
{
	uint age{};
	std::string name{};

	std::cout << "enter your name: ";
	std::cin >> name;
	std::cout << "enter your age: ";
	std::cin >> age;

	std::cout << "name is: " << name << std::endl;
	std::cout << "age is: " << age << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
