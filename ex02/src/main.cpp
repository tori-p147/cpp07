#include "Array.hpp"

int main()
{
	Array<double> a;
	std::cout << "Created empty array: elements = " << a.size() << std::endl;

	unsigned int len = 5;

	std::cout << "-----------" << std::endl;
	Array<char> b(len);
	std::cout << "Created array b: elements = " << b.size() << std::endl;
	for (unsigned int i = 0; i < len; i++)
	{
		char c = static_cast<char>('A' + i);
		b.setElement(i, c);
	}

	std::cout << "-----------" << std::endl;
	Array<char> c(b);
	std::cout << "Created array c: elements = " << c.size() << std::endl;
	for (unsigned int i = 0; i < len; i++)
		std::cout << c[i] << std::endl;

	std::cout << "-----------" << std::endl;
	Array<char> d;
	d = c;
	std::cout << "Created array d: elements = " << d.size() << std::endl;
	for (unsigned int i = 0; i < len; i++)
		std::cout << d[i] << std::endl;

	std::cout << "-----------" << std::endl;
	std::cout << "Try access to out of bound array element" << std::endl;
	try
	{
		std::cout << d[100] << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return (0);
}