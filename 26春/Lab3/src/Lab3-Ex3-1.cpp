#include <iostream>
using namespace std;

class MyBase3
{
private:
	int x;
	void fun1()
	{
		cout << "MyBase3---fun1()" << endl;
	}
protected:
	int y;
	void fun2()
	{
		cout << "MyBase3---fun2()" << endl;
	}
public:
	int z;
	MyBase3(int a, int b, int c)
	{
		x = a; y = b; z = c;
	}
	int getX()
	{
		cout << "MyBase3---x:" << endl;
		return x;
	}
	int getY()
	{
		cout << "MyBase3---y:" << endl;
		return y;
	}
	int getZ()
	{
		cout << "MyBase3---z:" << endl;
		return z;
	}
	void fun3()
	{
		cout << "MyBase3---fun3()" << endl;
	}
};

class MyDerived1 : public MyBase3
{
private:
	int p1;
public:
	MyDerived1(int a) : p1(a), MyBase3(a + 1, a + 2, a + 3) {}
	int getP()
	{
		cout << "MyDerived1---p1:" << endl;
		return p1;
	}
	void display()
	{
		// p1: private成员, 派生类内部可直接访问
		// x:  基类private成员, 派生类不可直接访问, 需通过getX()
		// y:  基类protected成员, 派生类内部可直接访问
		// z:  基类public成员, 派生类内部可直接访问
		cout << "p1=" << p1 << ", x=" << getX()
			<< ", y=" << y << ", z=" << z << endl;
		// fun1(): 基类private成员函数, 派生类不可访问
		// fun1();
		fun2();   // 基类protected成员函数, 派生类内部可访问
		fun3();   // 基类public成员函数, 派生类内部可访问
	}
};

/*
 1. 派生类内部:
    - 不可访问基类的private成员(x, fun1()), 需通过基类public接口(getX())访问
    - 可访问基类的protected成员(y, fun2())
    - 可访问基类的public成员(z, fun3())
    - 可访问自身private成员(p1)
 2. main函数中通过对象访问:
    - 不可访问private成员(p1, x)和protected成员(y)
    - 可访问public成员(z, getX(), getY(), getZ(), getP(), fun3(), display())
 */

int main()
{
	MyDerived1 a(3);
	a.display();
	// a.p1: private, 不可通过对象访问
	// a.x:  private, 不可通过对象访问
	// a.y:  protected, 不可通过对象访问
	// a.z:  public, 可通过对象访问
	cout << "a.getP()=" << a.getP()
		<< ", a.getX()=" << a.getX()
		<< ", a.getY()=" << a.getY()
		<< ", a.z=" << a.z << endl;
	return 0;
}
