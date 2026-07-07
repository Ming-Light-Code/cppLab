// Lab5-Ex1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

using namespace std;

int power(int base,int exponent)
{
	int number=1;
    for(int counter=exponent;counter>=1;counter--)
	{
		number *= base;
	}
	return number;
}

int main()
{
	int base, exponent;
	cout << "Enter a base and an exponent ";
	cin >> base >> exponent;
	cout << base << " raised to the " << exponent << " is " << power(base, exponent);
}

