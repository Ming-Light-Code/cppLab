// Lab7-Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;



int main()
{
	int arr[10];
	cout << "Date items in original order\n";
	for (int i = 0; i < 10; i++)
	{
		int num;
		cin >> num;
		arr[i] = num;
	}
	
	for (int i = 9; i >= 0; i--)
	{
		int counter = 9;
		while (counter >= 0)
		{
			if (arr[counter - 1] > arr[counter])
			{
				int change = arr[counter];
				arr[counter] = arr[counter - 1];
				arr[counter - 1] = change;
			}
			counter--;
		}
	}

	cout << "\nDate items in ascending order\n";
	for (int i = 0; i < 10; i++)
	{
		cout << arr[i] << " ";
	}
	return 0;
}

