

#include <iostream>
#include"clsDblLinkedList.h"
#include "clsMyQueue.h"
#include"clsMyStack.h"
#include "clsMyDynamicArray.h"
#include"clsMyQueueArr.h"
#include "clsMyStackArr.h"
#include "clsMyString.h"
using namespace std;
int main()
{
    clsMyDynamicArray<int> array(5);
    cout << "is the array empty? : " << array.IsEmpty();
    cout << endl;
    array.SetItem(0, 10);
    array.SetItem(1, 20);
    array.SetItem(2, 30);
    array.SetItem(3, 40);
    array.SetItem(4, 50);
    array.Print();
    
    cout << "get item number 0 , 2 , 4" << array.GetItem(0) << " ," << array.GetItem(2)<<" , " << array.GetItem(4) << endl;
    cout << "array after reverse : " << endl;
    /*array.Reverse();
    array.Print();*/
    /*cout << "array after clear it : " << endl;
    array.Clear();
    array.Print();*/
    cout << "_______________________________________" << endl;
  /*  array.DeleteItemAt(3);
    array.Print();*/
   // array.DeleteItemAt(0);
    //array.Print();
    //array.DeleteItemAt(2);
    //array.Print();
    //cout << "delete First and Last item : " << endl;
    //array.DeleteFirstItem();
    //array.DeleteLastItem();
    //array.Print();
    //cout << "Delete item 20 " << endl;
    //array.DeleteItem(20);
    //array.Print();
    //array.InsertAt(0, 500);
    //array.Print();
    //array.InsertAt(3, 600);
    //array.Print();
    //array.InsertAt(1, 77);
    //array.Print();
    //array.InsertAt(6, 16);
   /* array.Print();
    cout << "Insert At 5 begining " << endl;
    array.InsertAtBegining(5);
    array.Print();


    cout << "Insert 70 at end " << endl;
    array.InsertAtEnd(70);
    array.Print();

    cout << "Insert at index 4 " << endl;
    array.InsertAt(4, 22);
    array.Print();

    cout << "Insert 0 after index 2 " << endl;
    array.InsertAfter(2, 0);
    array.Print();

    cout << "Insert 3 before index 7 " << endl;
    array.InsertBefore(7, 3);
    array.Print();*/

   /* clsMyStackArr<int> myList;
    myList.push(10);

    myList.push(20);
    myList.push(30);
    myList.push(40);

    myList.Print();
    myList.pop();
    myList.pop();
    myList.Print();*/
    clsMyString s1;
    s1.value = "bashar";
    s1.value = "belal";
    s1.value = "jwad";

    cout << s1.value << endl;
    cout << "redo " << endl;
    s1.Undo();
    cout << s1.value << endl;

    cout << "redo " << endl;
    s1.Undo();
    cout << s1.value << endl;

    cout << "redo " << endl;
    s1.Undo();
    cout << s1.value << endl;


    s1.Redo();
    cout << s1.value << endl;
    s1.Redo();
    cout << s1.value << endl;
    s1.Redo();
    cout << s1.value << endl;
    

}

