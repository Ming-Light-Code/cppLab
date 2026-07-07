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
private:
	int a, b, c;
};

class MyBase22
{
public:
	MyBase22(int x, int y, int z)
	{
		cout << "...BaseClass32 Object is created!" << endl;
		cout << a << " " << b << " " << c << endl;
		a = x, b = y, c = z;
		cout << a << " " << b << " " << c << endl;
	}
	~MyBase22()
	{
		cout << "...BaseClass32 Object is destroyed!" << endl;
	}
private:
	int a, b, c;
};

int main()
{
	MyBase21 a(1, 2, 3);
	MyBase22 b(4, 5, 6);
	return 0;
}