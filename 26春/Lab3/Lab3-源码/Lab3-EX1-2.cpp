#include <iostream>
using namespace std;

class MyBase1
{
public:
	MyBase1()
	{
		cout << "...BaseClass1 Object is created!" << endl;
	}
	~MyBase1()
	{
		cout << "...BaseClass1 Object is destroyed!" << endl;
	}
};

class MyBase2
{
public:
	MyBase2()
	{
		cout << "...BaseClass2 Object is created!" << endl;
	}
	~MyBase2()
	{
		cout << "...BaseClass2 Object is destroyed!" << endl;
	}
private:
	MyBase1 a1;
};

class MyDerived2 : public MyBase2
{
public:
	MyDerived2()
	{
		cout << "...First layer derived Object is created!" << endl;
	}
	~MyDerived2()
	{
		cout << "...First layer derived Object is Destroyed!" << endl;
	}
private:
	MyBase1 a2;
};

class MyDerived22 : public MyDerived2
{
public:
	MyDerived22()
	{
		cout << "...Second layer derived Object is created!" << endl;
	}
	~MyDerived22()
	{
		cout << "...Second layer derived Object is destroyed!" << endl;
	}
};

int main()
{
	MyBase2 a;
	MyDerived2 b;
	MyDerived22 c;
	return 0;
}