// Lab2-Ex4-3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	double e = 1;
	double 阶乘 = 1;
	int counter = 1,nember = 0,Counter = 0,i=1;
	std::cout << "请输入一个正整数x:";
	std::cin >> nember;
	std::cout << "请输入你想要的精度；";
	std::cin >> Counter;
	if (nember < 0)
		std::cout << "你输入的数字不符合要求";
	else if (Counter >= 18)
		std::cout << "你输入的精度超出了计算范围";
	else if (Counter <= 0)
		std::cout << "你输入的精度不符合要求";
	else 
	{
		for (;counter <=Counter ;counter++)
		{
			阶乘 = 阶乘 * counter;
			i = i * nember;
			e = e + i / 阶乘;
		}
		std::cout << "e^x约为:" << e;
	}
}

