#pragma once
#include <iostream>
#include "clsMyQueue.h"
using namespace std;
template <class T>
class clsMyStack:public clsMyQueue<T>
{

public:
	void push(T value)
	{
		clsMyQueue<T>::myList.InsertAtBegining(value);
	}
	
	T bottom()
	{
		return clsMyQueue<T>::front();
	}
	T  top()
	{
		return clsMyQueue<T>::back();
		
	}

	
};

