#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <string>
#include <cstdlib>

template <typename T>
class Array
{
public:
	Array();
	~Array();
	Array(unsigned int n);
	Array(const Array<T> &src);
	Array<T> &operator=(const Array<T> &src);
	T &operator[](size_t idx);
	size_t size() const;

private:
	T *_elements;
	unsigned int _length;
};

#include "Array.tpp"

#endif
