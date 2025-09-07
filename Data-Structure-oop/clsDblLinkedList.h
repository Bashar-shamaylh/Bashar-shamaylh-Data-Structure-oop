#pragma once
#include <iostream>
using namespace std;
template <class T>
class clsDblLinkedList
{
protected:
	int _Size = 0;

public:


	class Node
	{
	public:
		T  value;
		Node* Next;
		Node* Prev;

	};


	Node* head = NULL;


	void InsertAtBegining(T value)
	{
		Node* newNode = new Node();
		newNode->Prev = NULL;
		newNode->value = value;

		newNode->Next = head;
		if (head != NULL)
			head->Prev = newNode;
		head = newNode;
		_Size++;
	}
	bool IsListEmpty()
	{
		return _Size == 0;
	}
	void PrintList()
	{
		Node* current = head;
		while (current != NULL)
		{
			cout << current->value << " ";
			current = current->Next;
		}
		cout << endl;

	}
	Node* Find(T value)
	{
		Node* current = head;
		while (current != NULL)
		{
			if (current->value == value)
				return current;
			current = current->Next;
		}
		return NULL;
	}
	void InserAfter(Node*& node, T value)
	{
		if (IsListEmpty())
			return;
		Node* nodeToAdd = new Node();
		nodeToAdd->value = value;
		nodeToAdd->Next = node->Next;
		if (node->Next != NULL)
			node->Next->Prev = nodeToAdd;
		nodeToAdd->Prev = node;
		node->Next = nodeToAdd;
		_Size++;
	}
	void InsertAtEnd(T value)
	{
		Node* nodeToAdd = new Node();
		nodeToAdd->value = value;
		nodeToAdd->Next = NULL;
		nodeToAdd->Prev = NULL;
		if (head==NULL)
		{
			head = nodeToAdd;
			head->Prev = NULL;
			_Size++;
			return;
		}
		Node* current = head;
		while (current->Next != NULL)
			current = current->Next;
		current->Next = nodeToAdd;
		nodeToAdd->Prev = current;
		_Size++;
	}
	void DeleteNode(Node*& node)
	{
		Node* n = NULL;
		if (_Size - 1 != 0)
		{
			n = node->Prev;
		}

		if (node == NULL || head == NULL)
			return;
		if (head == node)
			head = node->Next;
		if (node->Next != NULL)
			node->Next->Prev = node->Prev;
		if (node->Prev != NULL)
			node->Prev->Next = node->Next;
		delete node;
		_Size--;
	}
	void DeleteFirstNode()
	{

		if (IsListEmpty())
			return;
		Node* temp = head;
		head = temp->Next;
		if (head != NULL)
			head->Prev = NULL;
		delete temp;
		_Size--;
	}
	void DeleteLastNode()
	{
		if (IsListEmpty())
			return;
		Node* current = head;
		while (current->Next != NULL)
			current = current->Next;
		if (current->Prev == NULL)
			head = NULL;
		else
			current->Prev->Next = NULL;
		delete current;
		_Size--;
	}
	short Size()
	{
		return _Size;
	}
	void Clear()
	{
		while (_Size > 0)
		{
			DeleteFirstNode();
		}

	}
	void Reverse()
	{
		Node* current = head;
		Node* temp = nullptr;
		while (current != NULL)
		{
			temp = current->Prev;
			current->Prev = current->Next;
			current->Next = temp;

			if (current->Prev == NULL)
			{
				head = current;
				break;
			}

			current = current->Prev;

		}


	}
	Node* GetIndex(short idx)
	{
		if (idx >= _Size || idx < 0)
			return NULL;
		short counter = 0;
		Node* current = head;
		while (current != NULL)
		{

			if (counter == idx)
				return current;
			counter++;
			current = current->Next;
		}
		return NULL;
	}
	T GetItem(short idx)
	{
		Node* node = GetIndex(idx);
		if (node != NULL)
			return node->value;
		return NULL;
	}
	bool UpdateItem(short idx, T value)
	{
		Node* node = GetIndex(idx);
		if (node != NULL)

		{
			node->value = value;
			return true;
		}
		return false;
	}
	bool InsertAfter(short idx, T value)
	{
		Node* node = GetIndex(idx);
		if (node == NULL)
			return false;
		else
		{
			InserAfter(node, value);
			return true ;
		}
	}
};
