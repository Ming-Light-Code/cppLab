// Lab2_Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream> 
#include "RationalNumber.h" 
using namespace std;

int main()
{
	RationalNumber c(7, 3), d(3, 9), x;

	x = c + d; // test overloaded operator + and = 
	cout << c << " + " << d << " = " << x << endl;

	x = c - d; // test overloaded operator - and = 
	cout << c << " - " << d << " = " << x << endl;

	x = c * d;
	cout << c << " * " << d << " = " << x << endl;
	x = c / d; // test overloaded operator / and = 
	cout << c << " / " << d << " = " << x << endl;

	cout << c << " is:" << endl;

	// test overloaded > 
	cout << ((c > d) ? " > " : " <= ") << d
		<< " according to the overloaded > operator" << endl;
	// test overloaded < 
	cout << ((c < d) ? " < " : " >= ") << d
		<< " according to the overloaded < operator" << endl;
	// test overloaded >= 
	cout << ((c >= d) ? " >= " : " < ") << d
		<< " according to the overloaded >= operator" << endl;
	// test overloaded <= 
	cout << ((c <= d) ? " <= " : " > ") << d
		<< " according to the overloaded <= operator" << endl;
	// test overloaded == 
	cout << ((c == d) ? " == " : " != ") << d
		<< " according to the overloaded == operator" << endl;
	// test overloaded != 
	cout << ((c != d) ? " != " : " == ") << d
		<< " according to the overloaded != operator" << endl;
	return 0;
} // end main 