#include <iostream>
using namespace std;

class MyBase
{
public:
	void f1()
	{
		cout << "...MyBase f1-----!" << endl;
	}
	void f2()
	{
		cout << "...MyBase f2-----!" << endl;
	}
};

class MyDerived : public MyBase
{
public:
	// 重新定义f2()
	void f2()
	{
		cout << "...MyDerived f2-----!" << endl;
	}
	void f22()
	{
		MyBase::f2();
		cout << "...MyDerived f22-----!" << endl;
	}
	void f3()
	{
		cout << "...MyDerived f3-----!" << endl;
	}
};

/*
 运行结果分析:
 a.f1() → 调用基类MyBase的f1(), 派生类未重新定义, 直接继承
 a.f2() → 调用派生类MyDerived的f2(), 派生类重新定义了f2(), 隐藏了基类版本
 a.f3() → 调用派生类MyDerived的f3(), 派生类新增的函数
 a.f22()→ 先通过MyBase::f2()显式调用基类的f2(), 再输出派生类信息

 结论:
 1. 派生类对象可以调用从基类继承的f1(), 因为派生类没有重新定义它
 2. 当基类和派生类存在同名函数f2()时, a.f2()调用的是派生类的f2(),
    基类的f2()被"隐藏"
 3. 在派生类内部可以通过"基类名::函数名()"的作用域限定形式
    显式调用基类中被隐藏的同名函数
 */

int main()
{
	MyDerived a;
	a.f1();
	a.f2();
	a.f3();
	a.f22();
}
