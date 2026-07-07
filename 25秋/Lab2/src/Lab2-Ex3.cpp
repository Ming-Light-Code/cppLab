// Lab-EX3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int nember, nember2, counter = 0, sum = 0;
	using std::cout;
	using std::cin;
	cout << "请输入一个二进制整数；";
	cin >> nember;
	while (nember != 0)
	{
		nember2 = nember % 10;
		nember = nember / 10;
		for (int i = 1;i <= counter;i++)
		{
			nember2 = nember2 * 2;
		}
		sum = sum + nember2;
		counter++;

	}
	cout << "对应的十进制数字为：" << sum;

}
