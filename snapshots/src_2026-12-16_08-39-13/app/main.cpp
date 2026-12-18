#include <iostream>

int add_tow_number(const int a, const int b);

int main()
{

	const int a = 1369;
	const int b = 7799;

	const int result = add_tow_number(a , b);
	std::cout << "value of result is: " << result << std::endl;


	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}

int add_tow_number(const int a, const int b)
{
	return a + b;
}