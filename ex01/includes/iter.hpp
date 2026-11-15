#ifndef ITER_HPP
#define ITER_HPP

template <typename T> void iter(T* arr_ptr, const T length, T (*func) (T arr, T i))
{
	for (T i = 0; i < length; i++)
		func(arr_ptr, i);
}

#endif