#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

template <typename T>
class Array
{
public:
	Array();
	~Array();
	explicit Array(unsigned int n);
	Array(const Array<T> &src);
	Array<T> &operator=(const Array<T> &src);
	T &operator[](size_t idx);
	const T &operator[](size_t idx) const;
	unsigned int size() const;

private:
	T *_elements;
	unsigned int _length;
};

#include "Array.tpp"

#endif
