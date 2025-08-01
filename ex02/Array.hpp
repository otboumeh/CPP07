#ifndef ARRAY
#define ARRAY

#include <iostream>
#include <cstdlib>

template <typename T>
class Array
{
	private:
		T* array;
		int _size;	

	public:
		Array();
		~Array();
		Array(unsigned int n);
		Array(const Array<T>& other);
		Array<T>& operator=(const Array<T>& other);

		T& operator[](unsigned int n);
		int	size() const;

};
#include "Array.tpp"


#endif