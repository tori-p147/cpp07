#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template <typename T, typename F>
void iter(T* arr_ptr, const size_t length, F func)
{
	for (size_t i = 0; i < length; i++)
		func(arr_ptr[i]);
}

template <typename T, typename F>
void iter(const T* arr_ptr, const size_t length, F func)
{
	for (size_t i = 0; i < length; i++)
		func(arr_ptr[i]);
}

#endif
