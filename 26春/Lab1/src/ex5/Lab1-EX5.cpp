#include <iostream>
#include "IntegerSet.h"

using namespace std;

int main()
{
	IntegerSet a;
	IntegerSet b;
	IntegerSet c;
	IntegerSet d;

	cout << "Enter set A:\n";
	a.inputSet();
	cout << "\nEnter set B:\n";
	b.inputSet();
	/* 1. 填写unionOfSets函数调用，为对象a调用unionOfSets函数，将对象b作为实参传入，并将返回结果赋值给c*/
	c = a.unionOfSets(b);

	/* 2. 填写intersectionOfsets函数调用，为对象a调用intersectionOfsets函数，将对象b作为实参传入，并将返回结果赋值给d*/
	d = a.intersectionOfSets(b);

	cout << "\n Union of A and B is:\n";
	c.printSet();
	cout << "\n Intersection of A and B is:\n";
	d.printSet();

	if ( a.isEqualTo(b) )
		cout << "Set A is equal to set B\n";
	else
		cout << "Set A is not equal to set B\n";

	cout << "\nInserting 77 into set A...\n";
	a.insertElement(77);
	cout << "Set A is now:\n";
	a.printSet();

	cout << "\nDeleting 77 into set A...\n";
	a.deleteElement(77);
	cout << "Set A is now:\n";
	a.printSet();

	const int arraySize = 10;
	int intArray[arraySize] = { 25,67,2,9,99,105,45,-5,100,1 };
	IntegerSet e(intArray, arraySize);
	
	cout << "\nSet e is: \n";
	e.printSet();

	cout << endl;
	return 0;
}



