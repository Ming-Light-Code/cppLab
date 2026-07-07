// Lab4-Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <iomanip>

using namespace std;

int su(int number)
{
	for (int counter=2;counter<number&&counter>1;counter++)
	{
		int yvshu;
		yvshu = number % counter;
		if(yvshu==0)
		{
			return 1;
		}
	}
	return 0;
}
int main()
{
	int i = 0;
	for (int counter = 2; counter <= 10000; counter++)
	{
		if (su(counter) == 0)
		{
			i++;
			cout << setw(5) << counter;
			if (i % 10 == 0)
			{
				cout << endl;
			}
		}
	}
}

//
//