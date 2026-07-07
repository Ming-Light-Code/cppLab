// Lab2_Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream> 
#include "String.h" 
using namespace std;

int main()
{
	String string1, string2("The date is");
	String string3(" August 1, 2026");

	// test overloaded operators 
	cout << "string1 = string2 + string3" << endl;
	string1 = string2 + string3; // test overloaded = and + operator 
	cout << "\"" << string1 << "\"=\"" << string2 << "\"+\""
		<< string3 << "\"" << endl;

	return 0;
}
