// Lab8-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;



int main()
{
	int arr1[3][5] = { {1,2,3,4,5} ,
	                     {11,22,33,44,55} ,
	                     {111,222,333,444,555} };
	int arr2[5][3];
	for (int i = 0; i < 3; i++)
	{
		for (int j=0; j < 5; j++)
		{
			arr2[j][i] = arr1[i][j];
		}
	}
	int *p = &arr2[0][0];
	for (int counter = 0; counter < 15; counter++)
	{
		cout << *(p + counter) << "\t";
		if (counter % 3 == 2)
		{
			cout << "\n";
		}
	}
}


