// Lab4-Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include<ctime>

using namespace std;

int flip()
{
	int filp;
	filp = rand() % 2;
		return filp;
}


int main()
{
	srand(static_cast<unsigned int>(time(0)));
	int times=10;
	for (; times <= 100000; times *= 10)
	{
		cout << "Filp a coin " << times ;
		int zheng = 0;
		for (int counter = 1; counter <= times; counter++)
		{
			if (flip() == 1)
			{
				zheng = zheng + 1;
			}
		}
		double baifenbi = 100*( static_cast<double>(zheng) / static_cast<double>(times));
		cout << " times" << endl << "The percentage of the coin showing heads is " << baifenbi<<"%"<<endl;
	}
}

