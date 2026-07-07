// Lab1-Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
    int nember1, wan, qian, bai, shi, ge;
    std::cin >> nember1;
    wan = nember1 / 10000;
    nember1 = nember1 % 10000;
    qian = nember1 / 1000;
    nember1 = nember1 % 1000;
    bai = nember1 / 100;
    nember1 = nember1 % 100;
    shi = nember1 / 10;
    ge = nember1 % 10;
    std::cout << wan << " " << qian << " " << bai << " " << shi << " " << ge;


}

//缺少的位数会显示为0，因为在对该位数进行除数运算时整个数都小于除数，计算结果为0
//输入1763会显示为0 1 7 6 3

