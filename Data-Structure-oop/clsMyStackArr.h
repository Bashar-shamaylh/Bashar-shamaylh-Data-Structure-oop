#pragma once
#include <iostream>
#include "clsMyQueueArr.h"
using namespace std;
template <class T>
class clsMyStackArr:public clsMyQueueArr <T>
{
public:
	void push(T value)
	{
		clsMyQueueArr<T>::myList.InsertAtBegining(value);
	}

	T bottom()
	{
		return clsMyQueueArr<T>::front();
	}
	T  top()
	{
		return clsMyQueueArr<T>::back();

	}

};

