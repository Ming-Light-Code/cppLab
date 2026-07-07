// Lab2-Ex4-2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	double e=1;
	double 阶乘=1;
	int counter=1;
	for(;counter<=18;counter++)
	{
		阶乘 = 阶乘 * counter;
		e = e + 1 / 阶乘;
	}
	std::cout << "e约为:"<<e<<"\ne的精度为:"<<counter;
}

