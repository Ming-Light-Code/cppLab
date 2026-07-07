// Lab2-Ex4-1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int nember;
	int 阶乘=1;
	std::cout << "请输入一个非负整数：";
	std::cin >> nember;
	if (nember < 0)
		std::cout << "输入数字不符合要求";
	else for (int counter = 1;counter <= nember;counter++)
		阶乘 = 阶乘 * counter;
	std::cout << "它的阶乘为：" << 阶乘;
}

