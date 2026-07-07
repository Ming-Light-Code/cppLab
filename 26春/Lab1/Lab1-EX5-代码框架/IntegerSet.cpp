#include <iostream>
#include "IntegerSet.h"

using namespace std;


/*1. 填写缺省构造函数定义*/




/*2. 填写带参构造函数定义*/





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




void IntegerSet::insertElement(int k)
{
	a[k] = 1;
}

/*4. 填写deleteElement函数定义*/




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




/*6. 填写validEntry函数定义*/



