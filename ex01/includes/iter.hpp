#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <string>

template <typename T>
void iter(T* arr_ptr, const int length, void (*func) (T&))
{
	for (int i = 0; i < length; i++)
		func(arr_ptr[i]);
}

template <typename T>
void iter(T* arr_ptr, const int length, void (*func) (const T&))
{
	for (int i = 0; i < length; i++)
		func(arr_ptr[i]);
}

void toLower(char &c)
{
	c = std::tolower(c);
}

void toPrint(const char &c)
{
	std::cout << c << std::endl;
}

#endif