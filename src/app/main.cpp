#include <iostream>

int add_two_number(int x, int y);
auto add_three_number(int x, int y, int z) -> int;

int main()
{
	int first_number{ 139 };
	int second_number{ 7913 };
	int third_number{ 574 };

	int sum_two = add_two_number(first_number, second_number);
	int sum_three =
		add_three_number(first_number, second_number, third_number);

	std::cout << "first number is: " << first_number << std::endl;
	std::cout << "last number is: " << second_number << std::endl;
	std::cout << "third number is: " << third_number << std::endl;

	std::cout << "sum_two is: " << sum_two << std::endl;
	std::cout << "sum_three is; " << sum_three << std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}

int add_two_number(int x, int y)
{
	int result{ x + y };
	return result;
}

auto add_three_number(int x, int y, int z) -> int
{
	int result{ x + y + z };
	return result;
}
