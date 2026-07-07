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