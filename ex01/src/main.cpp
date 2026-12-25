#include "iter.hpp"
#include <iostream>
#include <string>

int main()
{
	const int len = 5;
	char arr[len];
	std::cout << "Before iter array" << std::endl;
	for (int i = 0; i < len; i++)
	{
		char c = static_cast<char>('A' + i);
		arr[i] = c;
		std::cout << arr[i] << std::endl;
	}
	iter(arr, len, toLower);
	std::cout << "After iter array" << std::endl;
	iter(arr, len, toPrint);

	std::cout << "-----------------" << std::endl;
	std::cout << "Before iter array" << std::endl;
	int int_arr[len];
	for (size_t i = 0; i < len; i++) {
		int_arr[i] = i;
		std::cout << int_arr[i] << std::endl;
	}
	iter(int_arr, len, increment);
	std::cout << "After iter array" << std::endl;
	iter(int_arr, len, toPrint);
	return (0);
}
