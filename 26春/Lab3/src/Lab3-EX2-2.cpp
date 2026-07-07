#include <iostream>
using namespace std;

class MyBase21
{
public:
	MyBase21(int x, int y, int z) :a(x), b(y), c(z)
	{
		cout << "...BaseClass31 Object is created!" << endl;
		cout << a << " " << b << " " << c << endl;
	}
	~MyBase21()
	{
		cout << "...BaseClass31 Object is destroyed!" << endl;
	}
	int geta()
	{
		return a;
	}
	int getb()
	{
		return b;
	}
	int getc()
	{
		return c;
	}
private:
	int a, b, c;
};

class MyDerived21 : public MyBase21
{
	
public:
	MyDerived21(int x) : MyBase21(x, 8, 9), A(1,2,3), d(x)
	{
		cout << "...Base Object has been created!" << endl;
		cout << "...Member Object has been created! " << A.geta() << " " << A.getb() << " " << A.getc() << endl;
		cout << "...Derived Object is created! " << d << endl;
	}
	~MyDerived21()
	{
		cout << "...Derived Object is destroyed!" << endl;
	}
private:
	MyBase21 A;
	int d;
};

int main()
{
	MyDerived21 Dobj(88);
	return 0;
}

/*
...BaseClass31 Object is created!			先构造MyBase2，调用MyBase2构造函数，输出文本
88 8 9										按MyBase21(x, 8, 9)初始化基类
...BaseClass31 Object is created!			先构造MyBase2，调用MyBase2构造函数，输出文本
1 2 3										按MyBase21(1,2,3)初始化A
...Base Object has been created!			调用MyDerived21构造函数，输出文本
...Member Object has been created! 1 2 3	输出文本，输出A
...Derived Object is created! 88			输出文本，输出d
...Derived Object is destroyed!				return0，类的生命结束，开始按先入后出（先子类后基类）的顺序析构，MyDerived21的析构
...BaseClass31 Object is destroyed!			MyBase21的析构，销毁成员对象A
...BaseClass31 Object is destroyed!			MyBase21的析构，销毁基类
*/