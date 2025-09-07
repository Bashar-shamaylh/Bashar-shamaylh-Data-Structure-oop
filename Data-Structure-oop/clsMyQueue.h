#pragma once
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;
template <class T>
class clsMyQueue
{
protected:
	clsDblLinkedList<T> myList;

public:


	void push(T value)
	{
		myList.InsertAtBegining(value);
	}
	void pop()
	{
		myList.DeleteFirstNode();
		
	}
	int size()
	{
		return myList.Size();
	}
	void Print()
	{
		myList.PrintList();
	}
	T front()
	{
		return myList.GetItem(0);
	}
	T  back()
	{
		return myList.GetItem(myList.Size()-1);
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
		return myList.UpdateItem(idx, value);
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
};

