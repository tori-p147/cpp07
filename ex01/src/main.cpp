#include "iter.hpp"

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
	return (0);
}