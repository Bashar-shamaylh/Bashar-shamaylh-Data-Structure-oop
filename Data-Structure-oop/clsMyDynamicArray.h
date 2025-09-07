#pragma once
#include<iostream>
template<class T>
class clsMyDynamicArray
{
protected:
	int _Size = 0;
	T* tempArry = nullptr;
public:
	T* OriginalArray = nullptr;
	clsMyDynamicArray(int size = 0)
	{
		if (size < 0)
			size=0;
		_Size = size;
		OriginalArray = new T[_Size];
	}
	~clsMyDynamicArray()
	{
		delete[] OriginalArray;
	}
	bool SetItem(int index, T value)
	{
		if (_Size<0||index>=_Size)
			return false;
		OriginalArray[index] = value;
		return true;
	}
	bool IsEmpty()
	{
		return _Size == 0 ? true : false;
	}
	int Size()
	{
		return _Size;
	}
	void Print()
	{
		for (int i = 0; i < _Size; i++)
			cout << OriginalArray[i] << " ";
		cout << endl;
	}
	void Resize(int NewSize)
	{
		if (NewSize < 0)
			NewSize = 0;

		if (NewSize < _Size)
			_Size = NewSize;
		tempArry = new T[NewSize];
		for (int i = 0; i < _Size; i++)
			tempArry[i] = OriginalArray[i];
		delete[] OriginalArray;
		OriginalArray = tempArry;
		_Size = NewSize;
		tempArry = nullptr;
	}
	T GetItem(int idx)
	{
		return OriginalArray[idx];
	}
	void Reverse()
	{
		int counter = 0;
		tempArry = new T[_Size];
		for (int i = _Size - 1; i >= 0; i--)
		{
			tempArry[i] = OriginalArray[counter];
			counter++;
		}
		delete[] OriginalArray;
		OriginalArray = tempArry;
		tempArry = nullptr;
			
	}
	void Clear()
	{
		_Size = 0;
		tempArry = new T[_Size];
		delete[] OriginalArray;
		OriginalArray = tempArry;
		tempArry = nullptr;
	}
	void DeleteItemAt(int idx)
	{
		_Size--;
		tempArry = new T[_Size];
		
		for (int i = 0; i < idx; i++)
		{
			tempArry[i] = OriginalArray[i];
		}
		for (int i = idx+1; i < _Size+1; i++)
		{
			tempArry[i - 1] = OriginalArray[i];
		}
		delete[] OriginalArray;
		OriginalArray = tempArry;
		tempArry = nullptr;
		
	}
	void DeleteFirstItem()
	{
		DeleteItemAt(0);
	
	}
	void DeleteLastItem()
	{
		DeleteItemAt(_Size - 1);
	}
	int Find(T value)
	{
		for (int i = 0; i < _Size; i++)
		{
			if (OriginalArray[i] == value)
				return i;

		}
		return -1;
	}
	void DeleteItem(T value)
	{
		int idx = Find(value);
		if (idx == -1)
			return;
		DeleteItemAt(idx);
		
	}
	bool InsertAt(int idx,T value)
	{
		if (idx > _Size || idx < 0)
			return false;
		_Size++;
		tempArry = new T[_Size];

		for (int i = 0; i < idx; i++)
			tempArry[i] = OriginalArray[i];
		tempArry[idx] = value;

		for (int i = idx + 1; i < _Size; i++)
			tempArry[i] = OriginalArray[i-1];
		delete[] OriginalArray;
		OriginalArray = tempArry;
		tempArry = nullptr;
		return true;
	}
	void InsertAtBegining( T value)
	{
		InsertAt(0, value);
	}
	void InsertAtEnd(T value)
	{
		InsertAt(_Size , value);
	}
	void InsertBefore(int idx, T value)
	{
		if (idx < 1)
			InsertAt(0, value);
		else
			InsertAt(idx - 1, value);

	}
	void InsertAfter(int idx, T value)
	{
		if (idx >= _Size)
			InsertAt(_Size - 1, value);
		else
			InsertAt(idx + 1, value);
	}
	bool isEmpty()
	{
		return _Size == 0;
	}
};