// Lab7-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <iomanip>
using namespace std;

int main()
{
	int arr[11] = {};
	srand((unsigned int)time(nullptr));
	for (int counter = 0; counter < 36000; counter++)
	{
		int num = 0,first,second;
		first = rand() % 6 + 1;
        second = rand() % 6 + 1;
		num = first + second;
		arr[num - 2]++;
    }
	cout <<setw(10) <<"Sum" <<setw(10) << "Total" <<setw(10) << "Expected" <<setw(10) << "Actual"<<endl;
	for (int i = 2; i < 13; i++)
	{
		double actual = static_cast<double>(arr[i - 2]) / 36000;
		double expected;
		if (i < 7)
			expected = (static_cast<double>(i) - 1) / 36;
		else
			expected = (13 - static_cast<double>(i)) / 36;
		cout <<setw(10) << i ;
        cout <<setw(10) << arr[i - 2] ;
		cout <<setw(9) <<right << fixed << setprecision(3) <<expected*100 << "%";
		cout <<setw(9) <<right << fixed << setprecision(3) << actual*100 << "%" << endl;
	}
	return 0;
}

