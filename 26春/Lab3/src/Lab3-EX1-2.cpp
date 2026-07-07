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

/*
...BaseClass1 Object is created!				a为MyBase2，成员变量中含有MyBase1 a1，进行构造中先创建变量，调用MyBase1构造函数
...BaseClass2 Object is created!				完成变量创建，构造MyBase2，调用构造函数MyBase2()
...BaseClass1 Object is created!				MyDerived2为MyBase2的派生类，先构造MyBase2，与a相同，先创建变量，调用MyBase1构造函数
...BaseClass2 Object is created!				完成变量创建，构造MyBase2，调用构造函数MyBase2()
...BaseClass1 Object is created!				b成员变量中含有MyBase1 b1，进行构造时先创建变量，调用MyBase1构造函数
...First layer derived Object is created!		b完成之前基类的创建，调用构造函数MyDerived2()
...BaseClass1 Object is created!				MyDerived22为MyDerived2的派生类，MyDerived2为MyBase2的派生类，先构造MyBase2，与a相同，先创建变量，调用MyBase1构造函数
...BaseClass2 Object is created!				完成变量创建，构造MyBase2，调用构造函数MyBase2()
...BaseClass1 Object is created!				MyDerived2成员变量中含有MyBase1 b1，进行构造时先创建变量，调用MyBase1构造函数
...First layer derived Object is created!		完成之前基类的创建，调用构造函数MyDerived2()
...Second layer derived Object is created!		c完成之前基类的创建，调用构造函数MyDerived22()
...Second layer derived Object is destroyed!	return0，类的生命结束，开始按先入后出（先子类后基类）的顺序析构，c的析构
...First layer derived Object is Destroyed!		c的析构-MyDerived2
...BaseClass1 Object is destroyed!				c的析构-MyDerived2成员变量MyBase1
...BaseClass2 Object is destroyed!				c的析构-MyBase2
...BaseClass1 Object is destroyed!				c的析构-MyBase2成员变量MyBase1
...First layer derived Object is Destroyed!		b的析构-MyDerived2
...BaseClass1 Object is destroyed!				b的析构-MyDerived2成员变量MyBase1
...BaseClass2 Object is destroyed!				b的析构-MyBase2
...BaseClass1 Object is destroyed!				b的析构-MyBase2成员变量MyBase1
...BaseClass2 Object is destroyed!				a的析构-MyBase2
...BaseClass1 Object is destroyed!				a的析构-MyBase2成员变量MyBase1
*/