#include "Array.hpp"

template <typename T>
Array<T>::Array(): array(NULL), _size(0)
{
	std::cout << "Default constructor called" << std::endl;
}

template <typename T>
Array<T>::~Array()
{
	std::cout << "Destructor called" << std::endl;
	delete [] array;
}

template <typename T>
Array<T>::Array(unsigned int n): array(new T[n]), _size(n)
{
	std::cout << "Array constructor called" << std::endl;
	for (int i = 0; i > _size; i++)
		array[i] = T();
}

template <typename T>
Array<T>::Array(const Array<T>& other): array(new T[other.size()]), _size(other.size())
{
	std::cout << "Copy Array constructor called" << std::endl;
	for (int i = 0; i < other._size; i++)
		array[i] = other.array[i];
}

template <typename T>
Array<T>& Array<T>::operator=(const Array<T>& other)
{
	std::cout << "Copy operator called" << std::endl;
	if (this != &other)
	{
		_size = other._size;
		delete [] array;
		array = new T[other._size];
		for (int i = 0; i < other._size; i++)
			array[i] = other.array[i];
	}
	return (*this);
}

template <typename T>
int Array<T>::size() const
{
	return (_size);
}

template <typename T>
T& Array<T>::operator[](unsigned int i)
{
	if (i >= static_cast<unsigned>(_size) || i < 0)
		throw std::exception();
	return (array[i]);
}
