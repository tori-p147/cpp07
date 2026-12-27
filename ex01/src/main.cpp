#include "iter.hpp"

#include <iostream>
#include <string>
#include <cctype>

void toLower(char &c)
{
	c = std::tolower(c);
}

void toPrintChar(const char &c)
{
	std::cout << c << std::endl;
}

void increment(int &x) {
	x++;
}

void toPrintInt(const int &x)
{
	std::cout << x << std::endl;
}

int main()
{
	const int len = 5;
	char arr[len];
	std::cout << "Before iter array" << std::endl;
	for (size_t i = 0; i < len; i++)
	{
		char c = static_cast<char>('A' + i);
		arr[i] = c;
		std::cout << arr[i] << std::endl;
	}
	iter(arr, len, toLower);
	std::cout << "After iter array" << std::endl;
	iter(arr, len, toPrintChar);

	std::cout << "-----------------" << std::endl;
	std::cout << "Before iter array" << std::endl;
	int int_arr[len];
	for (size_t i = 0; i < len; i++) {
		int_arr[i] = i;
		std::cout << int_arr[i] << std::endl;
	}
	iter(int_arr, len, increment);
	std::cout << "After iter array" << std::endl;
	iter(int_arr, len, toPrintInt);

	std::cout << "-----------------" << std::endl;
	std::cout << "Before iter array" << std::endl;
	const int const_int_arr[len] = {10, 11, 12};
	iter(const_int_arr, len, toPrintInt);
	return (0);
}
