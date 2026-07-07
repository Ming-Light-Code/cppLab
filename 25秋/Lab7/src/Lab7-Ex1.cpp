// Lab7-Ex1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

int main()
{
	int array[20];
	cout << "Enter 20 integers between 10 and 100\n";
	int counter = 0;
	while (counter < 20)
	{
		int num;
		cin >> num;
		if (num >= 10 && num <= 100)
		{ 
			bool a = 1;
			for (int i=0; i < counter; i++)
			{
				if (num == array[i])
				{
					cout << "Duplicate number\n";
					a = 0;
				}
				break;
			}
			if (a == 1)
			{
				array[counter] = num;
				counter++;
			}
		}
		else
			cout << "Invalid number\n";
	}
	cout << "\nThe nonduplicate values are : " << endl;
	for (int i = 0; i < 20; i++)
	{
		cout << array[i] << " ";
	}
	return 0;
}

