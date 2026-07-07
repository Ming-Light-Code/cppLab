// Lab3-Ex1-2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	int number, counter,total=0,i=1;
	double avarage;
	using std::cin;
    using std::cout;
	cout << "Enter integers (frist integer should be the number of subsequent inters):\n";
	cin >> counter;
	for(;i<=counter;i++)
	{
		cin >> number;
		total += number;
	}
	avarage = static_cast<double>(total) / counter;
	cout << "Theavarage is :" << avarage;
}


