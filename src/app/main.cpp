/*
    2026-12-19 18:12:41
    Linux fedora 7.3.7-300.fc45.x86_64
    Thread model: posix
    gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC)
*/

#include <chrono>
#include <iostream>
#include <ostream>
#include <thread>

int main()
{
	std::cout << "this is message one ... -> ";
	std::this_thread::sleep_for(std::chrono::seconds(3));
	
	std::cout << "this is message two ... -> ";
	std::this_thread::sleep_for(std::chrono::seconds(3));
	
	std::cout << "this is message three ... -> ";
	std::this_thread::sleep_for(std::chrono::seconds(3));

	std::flush(std::cout);

	std::this_thread::sleep_for(std::chrono::seconds(3));
	std::cout << "\nThe End ...\n" << std::endl;
	return 0;
}
