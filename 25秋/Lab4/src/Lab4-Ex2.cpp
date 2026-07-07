// Lab4-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

int perfect(int number)
{
	int yvshu, total=0;
	for (int counter = number; counter > 1; counter--)
	{
		yvshu = number % counter;
		if (yvshu == 0)
			total = total + number/counter;
	}
	if (total == number)
		return 1;
	else
		return 0;


		
}
int main()
{
	for (int number = 1; number <= 1000; number++)
	{
		if (perfect(number) == 1)
		{
			cout << number << "=1";
			for (int counter = number - 1; counter > 1; counter--)
			{
				int yvshu;
				yvshu = number % counter;
				if (yvshu == 0)
					cout << "+" << number / counter;
			}
			cout << endl;
		}
	}
}

