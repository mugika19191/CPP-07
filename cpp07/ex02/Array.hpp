#ifndef ARRAY_HPP
#define ARRAY_HPP

template <class T>
class Array
{
	private:
		unsigned int length;
	public:
		T *myArray;
		Array();
		Array(unsigned int n);
		~Array();
		Array(const Array& copy);
		Array& operator=(const Array& other);
		unsigned int size() const;
		T& operator[](unsigned int index);
};
#include "Array.tpp"

#endif