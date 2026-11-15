#ifndef ARRAY_HPP
#define ARRAY_HPP

template <typename T>
class Array {
	public:
		Array() : {}
		const int size();

	private:
		int n;
		T[n];
};

#endif