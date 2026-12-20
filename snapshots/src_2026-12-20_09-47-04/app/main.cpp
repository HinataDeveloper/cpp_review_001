/*
    2026-12-20 03:20:36
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <ios>
#include <iostream>

int main()
{
	double var_one{ 144.36 };
	double var_two{ 36.59 };
	double var_three{ 79.12 };
	double var_four{ 87.55 };
	double var_five{ 11.10 };

	std::cout << "value of var_one is: " << var_one << '\n';
	std::cout << "value of var_two is: " << var_two << '\n';
	std::cout << "value of var_three is: " << var_three << '\n';
	std::cout << "value of var_four is: " << var_four << '\n';
	std::cout << "value of var_five is: " << var_five << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::showpoint;
	std::cout << "value of var_one is: " << var_one << '\n';
	std::cout << "value of var_two is: " << var_two << '\n';
	std::cout << "value of var_three is: " << var_three << '\n';
	std::cout << "value of var_four is: " << var_four << '\n';
	std::cout << "value of var_five is: " << var_five << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << std::noshowpoint;
	std::cout << "value of var_one is: " << var_one << '\n';
	std::cout << "value of var_two is: " << var_two << '\n';
	std::cout << "value of var_three is: " << var_three << '\n';
	std::cout << "value of var_four is: " << var_four << '\n';
	std::cout << "value of var_five is: " << var_five << '\n';
	std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
