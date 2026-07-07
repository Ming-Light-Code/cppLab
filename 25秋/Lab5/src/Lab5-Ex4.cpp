// Lab5-Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>
using namespace std;

template<typename T>

int TwoSmallist(T a, T b, T c, T& s1, T& s2)
{
	s1 = a;
	s2 = b;
	if (a == b)
	{
		if (c < a)
		{
			s1 = c;
			return 2;
		}
		else if (c == a)
		{
			return 1;
		}
		else
		{
			s2 = c;
			return 2;
		}
	}
	if (a > b)
	{
		s1 = b;
		s2 = a;
	}
	if (c <= a)
	{
		s1 = c;
		return 2;
	}
	else if (c <= b)
	{
		s2 = c;
		return 2;
	}
}

template<typename T>

void ShowTwoSmall(int smallnum, T s1, T s2)
{
	if(smallnum==1)
	{
		cout << "The smallist number:" << s1<<endl;
	}
	else
	{
		cout << "The smallist number:" << s1 << endl
			<< "The second smallist number:" << s2<<endl;
	}
}


int main()
{
	int choice = 1;
	while (choice != 0)
	{
		cout << "***********************\n"
			<< "1. int\n" << "2. double\n" << "3. char\n" << "4. string\n" << "0. exit\n"
			<< "***********************\n"
			<< "Inout choice:";
		cin >> choice;
		switch (choice)
		{
		case 1: {int a, b, c,s1,s2;
			cout << "number1:";
			cin >> a;
			cout << "number2:";
			cin >> b;
			cout << "number3:";
			cin >> c;
			TwoSmallist(a, b, c, s1, s2);
			ShowTwoSmall(TwoSmallist(a, b, c, s1, s2),  s1,  s2); 
		}; break;
		case 2: {double a, b, c, s1, s2;
			cout << "number1:";
			cin >> a;
			cout << "number2:";
			cin >> b;
			cout << "number3:";
			cin >> c;
			TwoSmallist(a, b, c, s1, s2);
			ShowTwoSmall(TwoSmallist(a, b, c, s1, s2), s1, s2);
		}; break;
        case 3: {char a, b, c, s1, s2;
			cout << "char1:";
			cin >> a;
			cout << "char2:";
			cin >> b;
			cout << "char3:";
			cin >> c;
			TwoSmallist(a, b, c, s1, s2);
			ShowTwoSmall(TwoSmallist(a, b, c, s1, s2), s1, s2);
		}; break;
		case 4: {string a, b, c, s1, s2;
			cout << "string1:";
			cin >> a;
			cout << "string2:";
			cin >> b;
			cout << "string3:";
			cin >> c;
			TwoSmallist(a, b, c, s1, s2);
			ShowTwoSmall(TwoSmallist(a, b, c, s1, s2), s1, s2);
		}; break;
		case 0:return 0; break;
		default:cout << "您输入的内容不符合要求\n"; break;
		}
	}
}

