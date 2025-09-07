#pragma once
#include <iostream>
#include "clsMyStackArr.h"

class clsMyString
{
	string _Value = "";
	clsMyStackArr<string> _undo;
	clsMyStackArr<string> _redo;
public:
	void Set(string v)
	{
		_undo.push(_Value);
		_Value = v;
	}
	string Get()
	{
		return _Value;
	}
	_declspec(property(put = Set, get = Get)) string value;
	void Undo()
	{
		if (!_undo.isEmpty())
		{
			_redo.push(_Value);
			_Value = _undo.front();
			_undo.pop();
		}
		
	}
	void Redo()
	{
		_Value = _redo.front();
		_redo.pop();
	}
};

