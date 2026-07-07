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
	MyDerived1(int a) : p1(a), MyBase3(a+1, a+2, a+3) {}
	int getP()
	{
		cout << "MyDerived1---p1:" << endl;
		return p1;
	}
	void display()
	{
		cout << p1 << "" << x << " " << y << " " << z << " " << endl;
		fun1();
		fun2();
		fun3();
	}
};



int main()
{
	MyDerived1 a(3);
	a.display();
	cout << a.p1 << " " << a.x << " " << a.y << " " << a.z << endl;
	return 0;
}