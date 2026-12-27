#include "Array.hpp"

template <typename T>
unsigned int Array<T>::size() const
{
	return _length;
}

template <typename T>
Array<T>::Array() : _elements(NULL), _length(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _elements(new T[n]), _length(n) {}

template <typename T>
T &Array<T>::operator[](size_t idx)
{
	if (idx >= _length)
		throw std::out_of_range("Index is out of bounds");
	return _elements[idx];
}

template <typename T>
const T &Array<T>::operator[](size_t idx) const {
	if (idx >= _length)
		throw std::out_of_range("Index is out of bounds");
	return _elements[idx];
}

template <typename T>
Array<T>::~Array()
{
	delete[]_elements;
}

template <typename T>
Array<T>::Array(const Array &src) : _elements(new T[src._length]), _length(src._length)
{
	std::cout << "Copy constructor" << std::endl;
	for (unsigned int i = 0; i < _length; ++i)
		_elements[i] = src._elements[i];
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &src)
{
	std::cout << "Assign operator" << std::endl;
	if (this != &src) {
		_length = src._length;
		_elements = new T[_length];
		for (unsigned int i = 0; i < _length; ++i)
			_elements[i] = src._elements[i];
	}
	return *this;
}
