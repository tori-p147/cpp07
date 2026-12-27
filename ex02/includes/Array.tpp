#include "Array.hpp"

template <typename T>
size_t Array<T>::size() const
{
	size_t i = 0;
	while (_elements[i])
		i++;
	return i;
}

template <typename T>
Array<T>::Array()
{
	_elements = NULL;
	_length = 0;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
	_elements = new T[n];
	_length = n;
}

template <typename T>
Array<T>::~Array()
{
	delete[]_elements;
}

template <typename T>
Array<T>::Array(const Array<T> &src)
{
	std::cout << "Copy constructor" << std::endl;
	_length = src._length;
	_elements = new T[_length];
	for (unsigned int i = 0; i < _length; ++i)
		_elements[i] = src._elements[i];
}

template <typename T>
Array<T> &Array<T>::operator=(const Array<T> &src)
{
	std::cout << "Assign constructor" << std::endl;
	if (this != &src) {
		_length = src._length;
		_elements = src._elements;
	}
	return *this;
}

template <typename T>
T &Array<T>::operator[](size_t idx)
{
	if (idx < 0 || idx >= _length)
		throw std::out_of_range("Index is out of bounds");
	return _elements[idx];
}
