#include "Array.hpp"

template <class T>
Array<T>::Array() :  length(0), myArray(NULL)
{
}

template <class T>
Array<T>::Array(unsigned int n) :  length(n), myArray(new T[n])
{

}

template <class T>
Array<T>::~Array()
{
	delete [] myArray;
}

template <class T>
Array<T>::Array(const Array& copy) : length(copy.length), myArray(new T[copy.length]) {
    for (unsigned int i = 0; i < length; ++i)
        myArray[i] = copy.myArray[i];
}

template <class T>
Array<T> &Array<T>::operator=(const Array &other)
{
	if (this != &other)
	{
		delete[] myArray;
		myArray = new T[other.size()];
		for (unsigned int i = 0; i < other.size(); i++)
		{
			myArray[i] = other.myArray[i];
		}
		length = other.size();
	}
	return *this;
}

template <class T>
T &Array<T>::operator[](unsigned int index)
{
	if (index >= length)
		throw std::out_of_range("Index out of bounds");
	return this->myArray[index];
}

template <class T>
unsigned int Array<T>::size() const
{
	return this->length;
}