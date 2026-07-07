#include <iostream>
using namespace std;

class MyBase
{
public:
	MyBase(int a) : x(a) {}
	int getX()
	{
		return x;
	}
private:
	int x;
};

class MyDerived : public MyBase
{
public:
	MyDerived(int a) : y(a), MyBase(a + 4) {}
	int getY()
	{
		return y;
	}
private:
	int y;
};


 // 分析:
 //
 //1. refB.getY()是否可以? 为什么?
 //    不可以。refB是MyBase&类型的引用, 虽然它绑定到派生类对象b,
 //    但编译器只根据引用/指针的静态类型检查可用的成员。
 //   MyBase类中没有getY()函数, 因此编译错误。
 //    这就是静态类型检查: 通过基类引用/指针只能访问基类中定义的成员。
 //
 // 2. ptrA = ptrB (基类指针指向派生类对象)
 //    合法。派生类对象的地址可以赋值给基类指针。
 //    但通过ptrA只能访问基类部分(getX()), 不能访问派生类独有的成员(getY())。
 //    这是向上转型(upcasting), C++中隐式进行。
 //
 // 3. a = b (派生类对象赋值给基类对象)
 //    合法, 但会发生"对象切片"(object slicing)。
 //    只有基类部分的数据成员被复制, 派生类独有的成员(y)被"切掉"。
 //    所以a.getX()输出的是b中基类部分x的值(4+4=8)。
 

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
	ptrA = ptrB;  // 基类指针指向派生类对象
	cout << "After ptrA = ptrB, ptrA->getX() = "
		<< ptrA->getX() << endl;
	// ptrA->getY() 不可访问: 基类指针无法访问派生类独有的成员

	a = b;  // 派生类对象赋值给基类对象
	cout << "After a = b, a.getX() = "
		<< a.getX() << endl;


	return 0;
}
