#include <iostream>
using namespace std;

/*
 EX3 第2部分: 将public继承分别改为protected继承和private继承
 观察派生类内部以及main函数中通过对象访问基类成员时的变化
 */

// protected继承
class MyBase3_protected
{
private:
	int x;
	void fun1() { cout << "MyBase3---fun1()" << endl; }
protected:
	int y;
	void fun2() { cout << "MyBase3---fun2()" << endl; }
public:
	int z;
	MyBase3_protected(int a, int b, int c) { x = a; y = b; z = c; }
	int getX() { cout << "MyBase3---x:" << endl; return x; }
	int getY() { cout << "MyBase3---y:" << endl; return y; }
	int getZ() { cout << "MyBase3---z:" << endl; return z; }
	void fun3() { cout << "MyBase3---fun3()" << endl; }
};

// protected继承: 基类的public和protected成员在派生类中都变为protected
class MyDerived1_protected : protected MyBase3_protected
{
private:
	int p1;
public:
	MyDerived1_protected(int a) : p1(a), MyBase3_protected(a + 1, a + 2, a + 3) {}
	int getP() { cout << "MyDerived1---p1:" << endl; return p1; }
	void display()
	{
		// 派生类内部仍可访问基类的protected和public成员(现在都是protected)
		cout << "p1=" << p1 << ", x=" << getX()
			<< ", y=" << y << ", z=" << z << endl;
		// fun1(); // 基类private, 仍不可访问
		fun2();   // 基类protected→派生类protected, 内部可访问
		fun3();   // 基类public→派生类protected, 内部可访问
	}
};

/*
 protected继承分析:
 - 基类public成员在派生类中变为protected
 - 基类protected成员在派生类中仍为protected
 - 基类private成员在派生类中仍不可访问
 - main()中通过派生类对象无法访问任何基类成员(全部变为protected/private)
 - 派生类内部仍可访问基类的protected和(原)public成员
 */


//private继承 
class MyBase3_private
{
private:
	int x;
	void fun1() { cout << "MyBase3---fun1()" << endl; }
protected:
	int y;
	void fun2() { cout << "MyBase3---fun2()" << endl; }
public:
	int z;
	MyBase3_private(int a, int b, int c) { x = a; y = b; z = c; }
	int getX() { cout << "MyBase3---x:" << endl; return x; }
	int getY() { cout << "MyBase3---y:" << endl; return y; }
	int getZ() { cout << "MyBase3---z:" << endl; return z; }
	void fun3() { cout << "MyBase3---fun3()" << endl; }
};

// private继承: 基类的public和protected成员在派生类中都变为private
class MyDerived1_private : private MyBase3_private
{
private:
	int p1;
public:
	MyDerived1_private(int a) : p1(a), MyBase3_private(a + 1, a + 2, a + 3) {}
	int getP() { cout << "MyDerived1---p1:" << endl; return p1; }
	void display()
	{
		// 派生类内部仍可访问基类的protected和public成员(现在都是private)
		cout << "p1=" << p1 << ", x=" << getX()
			<< ", y=" << y << ", z=" << z << endl;
		// fun1(); // 基类private, 仍不可访问
		fun2();   // 基类protected→派生类private, 内部可访问
		fun3();   // 基类public→派生类private, 内部可访问
	}
};

/*
 private继承分析:
 - 基类public和protected成员在派生类中都变为private
 - 基类private成员在派生类中仍不可访问
 - main()中通过派生类对象无法访问任何基类成员
 - 派生类内部仍可访问基类的protected和(原)public成员
 - 如果再有类从此派生类继承, 将无法访问基类的任何成员
 */


int main()
{
	cout << "===== protected继承测试 =====" << endl;
	MyDerived1_protected a(3);
	a.display();
	// a.z, a.getX(), a.getY(), a.fun3() 均不可访问(全部是protected)
	cout << "a.getP()=" << a.getP() << endl;

	cout << "\n===== private继承测试 =====" << endl;
	MyDerived1_private b(3);
	b.display();
	// a.z, a.getX(), a.getY(), a.fun3() 均不可访问(全部是private)
	cout << "b.getP()=" << b.getP() << endl;

	return 0;
}
