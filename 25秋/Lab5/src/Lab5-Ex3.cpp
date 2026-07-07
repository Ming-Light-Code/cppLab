// Lab5-Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

using namespace std;

int gcd(int number1, int number2)
{
	if (number2 == 0)
	{
		return number1;
	}
	else
	{
		int number3 = number2;
		number2 = number1 % number2;
		number1 = number3;

		int counter1 = number1;
		for (; counter1 >= 1; counter1--)
		{
			if (number1%counter1 == 0)
			{
				for (int counter2 = number2; counter2 >= 1; counter2--)
				{
					if (number2%counter2 == 0)
					{
						if (counter2 == counter1)
						{
							return counter2;
						}
					}
				}
			}
		}
	}

}

int main()
{
	int number1, number2;
	cout << "Enter two integers: ";
	cin >> number1 >> number2;
	cout << "Great common divisor of " << number1 << " and " << number2 << " is ";
	cout << gcd(number1, number2);
}

