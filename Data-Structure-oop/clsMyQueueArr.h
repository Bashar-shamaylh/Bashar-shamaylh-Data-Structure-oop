#pragma once
#include <iostream>
#include "clsMyDynamicArray.h"
using namespace std;
template <class T>
class clsMyQueueArr
{
protected:
	clsMyDynamicArray<T> myList;
public:

	void push(T value)
	{
		myList.InsertAtEnd(value);
	}
	void pop()
	{
		myList.DeleteFirstItem();

	}
	int size()
	{
		return myList.Size();
	}
	void Print()
	{
		myList.Print();
	}
	T front()
	{
		return myList.GetItem(0);
	}
	T  back()
	{
		return myList.GetItem(myList.Size() - 1);
	}
	T GetItem(int idx)
	{
		return myList.GetItem(idx);
	}
	void Reverse()
	{
		myList.Reverse();
	}
	bool UpdateItem(int idx, T value)
	{
		return myList.SetItem(idx,value);
	}
	void InsertAfter(int idx, T value)
	{
		myList.InsertAfter(idx, value);
	}
	void InsertAtFront(T value)
	{
		myList.InsertAtBegining(value);
	}
	void Clear()
	{
		myList.Clear();
	}
	void InsertAtBack(T value)
	{
		myList.InsertAtEnd(value);
	}
	bool isEmpty()
	{
		return size() == 0;
	}
};

