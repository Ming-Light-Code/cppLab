// Lab1-Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
    int nember1, nember2, nember3;
    std::cout << "Enter two integers: ";
    std::cin >> nember1;
    std::cin >> nember2;
    nember3 = nember1 % nember2;
    if (nember3)
        std::cout << nember1 << " is not a multiple of " << nember2;
    else std::cout<< nember1 << " is a multiple of " << nember2;
}


