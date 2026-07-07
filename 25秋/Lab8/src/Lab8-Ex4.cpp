// Lab8-Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <cctype>
using namespace std;

bool paren_check(char* expr);
bool check_all(char exprs[][100], int n);

bool paren_check(char* expr)
{
	int left = 0;
	int right = 0;
	for (int i = 0; expr[i]!='\0'; i++)
	{
		if (expr[i] == '(')
		{
			left++;
		}
		if (expr[i] ==')')
		{
			right++;
		}
		if (left < right)
			return false;
	}
	if (left == right)
		return true;
	else
		return false;
}

bool check_all(char exprs[][100], int n)
{
	int num = 0;
	for (int i = 0; i < n; i++)
	{
		if (paren_check(&exprs[i][100]))
			num++;
	}
	if (num == n)
		return true;
	else
		return false;
}

void display(bool a)
{
	if (a==true)
		cout << "true\n";
	else
		cout << "false\n";
}

int main()
{
	char arr[5][100];
	cin.getline(arr[0], 100);
    cin.getline(arr[1], 100);
	cin.getline(arr[2], 100);
    cin.getline(arr[3], 100);
    cin.getline(arr[4], 100);
	display(paren_check(arr[0]));
	display(paren_check(arr[1]));
	display(paren_check(arr[2]));
	display(paren_check(arr[3]));
	display(paren_check(arr[4]));
	display(check_all(arr , 5));
}

