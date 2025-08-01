#ifndef ITER
#define ITER

#include <iostream>
template <typename T,typename Func>

void iter(T* address,int length,Func f){
	for (int i = 0; i < length; i++)
	f(address[i]);
}

#endif