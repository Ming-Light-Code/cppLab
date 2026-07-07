// Lab3-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	std::cout << "Side1\tSide2\tSide3" << "\n";
	int side1 = 1, side2 = 1;
	int side1square, side2square, hysquare;
	int loopcounter = 0;
	for (; side1 <= 500; side1++)
	{
		side1square = side1 * side1;
		for (side2=side1; side2 <= 500; side2++)
		{
				side2square = side2 * side2;
			for (int hypotenuse=side2;hypotenuse <= 500;hypotenuse++)
			{
				hysquare = hypotenuse * hypotenuse;
				loopcounter++;
				if (hysquare == side1square + side2square)
				{
					std::cout << side1 << "\t" << side2 << "\t" << hypotenuse << "\t"<<"\n";
				}
			}
		}
	}
	std::cout << loopcounter;
}


//问题二：在找到第二十个时停止，只结束最内层的循环，在中间时只结束中间的循环，在外面时结束外面的循环。
//使用countiue之后，side1=8的情况被跳过，使得最内层循环数减少
//由于shout所能取得的数过小，导致了平方计算时得到的结果超出范围，计算出错，结果减少

