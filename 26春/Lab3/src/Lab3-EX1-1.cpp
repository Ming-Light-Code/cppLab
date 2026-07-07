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

class MyDerived1 : public MyBase1 
{
public:
	MyDerived1()
	{
		cout << "...First layer derived Object is created!" << endl;
	}
	~MyDerived1()
	{
		cout << "...First layer derived Object is Destroyed!" << endl;
	}
};

class MyDerived11 : public MyDerived1
{
public:
	MyDerived11()
	{
		cout << "...Second layer derived Object is created!" << endl;
	}
	~MyDerived11()
	{
		cout << "...Second layer derived Object is destroyed!" << endl;
	}
};

int main()
{
	MyBase1 a;
	MyDerived1 b;
	MyDerived11 c;
	return 0;
}

/*
程序运行结果：
...BaseClass1 Object is created!				基类a的创建MyBase1() 
...BaseClass1 Object is created!				派生类b的创建-调用基类构造函数MyBase1() 
...First layer derived Object is created!		派生类b的创建-MyDerived1()
...BaseClass1 Object is created!				派生类c的创建-调用基类构造函数MyBase1() 第一层
...First layer derived Object is created!		派生类c的创建-调用第二层派生类构造函数MyDerived1()
...Second layer derived Object is created!		派生类c的创建-MyDerived11()
...Second layer derived Object is destroyed!	return0，类的生命结束，开始按先入后出（先子类后基类）的顺序析构，c的析构
...First layer derived Object is Destroyed!		c的析构
...BaseClass1 Object is destroyed!				c的析构
...First layer derived Object is Destroyed!		b的析构
...BaseClass1 Object is destroyed!				b的析构
...BaseClass1 Object is destroyed!				a的析构
*/