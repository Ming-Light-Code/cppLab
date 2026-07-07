#include <iostream>
using namespace std;

class MyBase
{
public:
	MyBase(int a) :x(a) {}
	int getX()
	{
		return x;
	}
private:
	int x;
};

class MyDerived :public MyBase
{
public:
	MyDerived(int a) :y(a), MyBase(a + 4) {}
	int getY()
	{
		return y;
	}
private:
	int y;
};

int main()
{
	MyBase a(2), *ptrA = &a;
	MyDerived b(4), *ptrB = &b;
	MyBase& refA = a;
	MyBase& refB = b;
	cout << "a.getX() = " << a.getX()
		<< ", ptrA->getX() = " << ptrA->getX()
		<< ", refA.getX() = " << refA.getX() << endl;

	cout << "b.getX() = " << b.getX()
		<< ", ptrB->getX() = " << ptrB->getX()
		<< ", refB.getX() = " << refB.getX()
		<< ", b.getY() = " << b.getY()
		<< ", ptrB->getY() = " << ptrB->getY() << endl;
		
	// 试着访问refB.getY() 是否可以，思考下为什么


	ptrA = ptrB;  // 基类指针指向派生类对象，思考下反过来可以吗？
	cout << "After ptrA = ptrB, ptrA->getX() = "
		<< ptrA->getX() << endl;

	a = b;  // 派生类对象赋值给基类对象，思考下反过来可以吗？
	cout << "After a = b, a.getX() = "
		<< a.getX() << endl;
	
	return 0;
}