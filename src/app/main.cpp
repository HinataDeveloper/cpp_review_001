#include <iostream>

int main()
{
	int elephant_count{70};
	int lion_count{};
	int dog_count{ 15 };
	int cat_count{ 25 };
	int domesticated_animals{ lion_count + dog_count + cat_count };
	int narrowing_conversion{ 12 };

	std::cout << "value fo elephant_count is: " << elephant_count
		  << std::endl;
	std::cout << "value of lion_count is: " << lion_count << std::endl;
	std::cout << "value of dog_count is: " << dog_count << std::endl;
	std::cout << "value of cat_count is: " << cat_count << std::endl;
	std::cout
		<< "value of domesticated_animals is: " << domesticated_animals
		<< std::endl;
	std::cout
		<< "value of narrowing_conversion is: " << narrowing_conversion
		<< std::endl;

	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
