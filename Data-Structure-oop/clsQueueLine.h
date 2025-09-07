#pragma once
#include <queue>
#include <string>
#include<iostream>
using namespace std;
class clsQueueLine
{
	string _prefix;
	int _waitingTime;
	class Bill
	{
		string date;
		int number;
		short numberPreviousClients;
		short waittingTime;
	};
	queue <Bill> line;
public:
	clsQueueLine(string prefix, int waitingTime)
	{
		_prefix = prefix;
		_waitingTime = waitingTime;
	}
	void IssueTicket()
	{
		
	}
};

