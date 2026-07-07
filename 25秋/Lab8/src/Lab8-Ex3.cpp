// Lab8-Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <cctype>
using namespace std;

int main()
{
	char arr1[100];
	char arr2[100];
	cout << "Please input two strings: " << endl;
	cin.getline(arr1, 100);
	cin.getline(arr2, 100);
	//变大写
	for (int i = 0; i < 100; i++)
	{
		arr1[i] = toupper(arr1[i]);
		arr2[i] = toupper(arr2[i]);
	}
	//改变标点
	for (int i = 0; arr1[i] != '\0'; i++)
	{
		if (ispunct(arr1[i]))
		{
			arr1[i] = ',';
		}
	}
	//输出
	cout << "Output: " << endl;
	cout << arr1 << arr2;
}

