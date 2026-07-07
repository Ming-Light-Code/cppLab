// ConsoleApplication1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	using std::cout;
	using std::cin;
	int number = 0, total = 0,counter = 0;
	double avarage=0;
	cout << "Enter integers (9999 to end):\n";
	while (cin >> number)
	{
		if (number == 9999)
			break;
		total = total + number;
		counter++;
	}

		avarage = static_cast<double>(total) /counter;
	
	cout << "The avarage is：" << avarage;
}

