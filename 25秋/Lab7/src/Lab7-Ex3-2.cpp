// Lab7-Ex3-2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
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

	for (int i = 9; i >= 1; i--)
	{
		int counter = i-1;
		while (counter >= 0)
		{
			if (arr[counter] > arr[i])
			{
				int change = arr[i];
				arr[i] = arr[counter];
				arr[counter] = change;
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

