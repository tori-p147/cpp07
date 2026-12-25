#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <string>

template <typename T>
class Array
{
public:
	Array();
	~Array();
	Array(unsigned int n);
	Array(const Array<T> &src);
	Array<T> &operator=(const Array<T> &src);
	const T &operator[](int idx);
	int size() const;
	void setElement(unsigned int i, T val);

private:
	T *elements;
};

template <typename T>
int Array<T>::size() const
{
	int size = 0;
	if (elements)
	{
		while (elements[size])
			size++;
	}
	return size;
}

template <typename T>
Array<T>::Array()
{
	elements = NULL;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
	elements = new T[n];
}

template <typename T>
void Array<T>::setElement(unsigned int i, T val)
{
	elements[i] = val;
}

template <typename T>
Array<T>::Array(const Array<T> &src)
{
	std::cout << "Copy constructor" << std::endl;
	unsigned int src_length = src.size();
	if (src_length > 0)
	{
		elements = new T[src_length];
		for (unsigned int i = 0; i < src_length; i++)
			elements[i] = src.elements[i];
	}
}

template <typename T>
Array<T> &Array<T>::operator=(const Array<T> &src)
{
	std::cout << "Assign constructor" << std::endl;
	if (this != &src)
		elements = src.elements;
	return *this;
}

template <typename T>
const T &Array<T>::operator[](int idx)
{
	if (idx < 0 || idx >= size())
		throw std::out_of_range("Index is out of bounds");
	return elements[idx];
}

#endif
