#include <iostream>

int main()
{
        int first {4873};
        int second {9473};
        
        std::cout << "cout: value of first is: " << first << std::endl;
        std::cout << "cout: value of second is: " << second << std::endl;
        std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

        std::cerr << "cerr: value of first is: " << first << std::endl;
        std::cerr << "cerr: value of second is: " << second << std::endl;
        std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

        std::clog << "clog: value of first is: " << first << std::endl;
        std::clog << "clog: value of second is: " << second << std::endl;
        std::cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;
        
        
	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
