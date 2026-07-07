// Lab7-Ex5.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <array>
#include <string>
#include <iomanip>
using namespace std;


int main()
{
	array< array<int, 3>, 2 > a = {
    {   {0} ,
	    {0}}};
	array< array<int, 4>, 3 > b = {
	 {  {0} ,
		{0},
	    {0}} };
	array< array<int, 4>, 2 > c = {
	{   {0} ,
	    {0}} };
	cout << "Please input matrix A (2*3):\n";
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cin >> a[i][j];
	    }
	}
	cout << "Please input matrix B (3*4):\n";
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			cin >> b[i][j];
		}
	}
	cout << "Please input matrix C (2*4):\n";
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			int num = 0;
			for (int k = 0; k < 3; k++)
			{
				num += a[i][k] * b[k][j];
			}
		     c[i][j]=num;
		}
	}
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			cout << setw(5) << c[i][j];
		}
		cout << endl;
	}
}

