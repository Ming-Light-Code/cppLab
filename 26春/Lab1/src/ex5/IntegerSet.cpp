#include <iostream>
#include "IntegerSet.h"

using namespace std;


/*1. 填写缺省构造函数定义*/
IntegerSet::IntegerSet(int b)
{
	for (int i = 0; i < 101; i++)
	{
		a[i] = b;
	}
}



/*2. 填写带参构造函数定义*/

IntegerSet::IntegerSet(const int* temp, int size)
{
	for (int i = 0; i < size; i++)
	{
		a[temp[i]] = 1;
	}
}



void IntegerSet::inputSet()
{
	int x;
	cout << "Enter element (-1 to end): ";
	cin >> x;
	while (x != -1)
	{
		if(validEntry(x))
			insertElement(x);
		else
			cout << x << "is not a valid element in the set." << endl;
		cout << "Enter element (-1 to end): ";
		cin >> x;
	}
}

IntegerSet IntegerSet::unionOfSets(const IntegerSet& B) const
{
	IntegerSet C;
	for (int i = 0; i < 101; i++)
	{
		if ((a[i] == 1) || (B.a[i] == 1))
			C.a[i] = 1;
	}
	return C;
}

/*3. 填写intersectionOfSets函数定义*/

IntegerSet IntegerSet::intersectionOfSets(const IntegerSet& B) const
{
	IntegerSet C;
	for (int i = 0; i < 101; i++)
	{
		if ((a[i] == 1) && (B.a[i] == 1))
			C.a[i] = 1;
	}
	return C;
}


void IntegerSet::insertElement(int k)
{
	if (validEntry(k))
		a[k] = 1;
	else
	{
		std::cout << "error\n";
	}
}

/*4. 填写deleteElement函数定义*/

void IntegerSet::deleteElement(int m)
{
	if(validEntry(m))
		a[m] = 0;
	else 
	{
		std::cout << "error\n";
	}
}


void IntegerSet::printSet() const
{
	int flag = 0;
	cout << "{  ";
	for (int i = 0; i < 101; i++)
	{
		if (a[i] == 1)
		{
			flag = 1;
			cout << i << "  ";
		}
	}
	if (flag == 0)
		cout << "---" << endl;
	cout << "  }" << endl;
}

/*5. 填写isEqualTo函数定义*/

bool IntegerSet::isEqualTo(const IntegerSet& B)
{
	for (int i = 0; i < 101; i++)
	{
		if (a[i] != B.a[i])
			return false;
	}
	return true;
}


/*6. 填写validEntry函数定义*/
bool IntegerSet::validEntry(int num)
{
	if (num < 0 || num>101)
		return false;
	else
		return true;
}


