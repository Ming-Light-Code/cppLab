// Lab2-Ex1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
    int counter=2, nember=0, largest=0;
    std::cout << "请输入第1个数:";
    std::cin >> largest;
    while (counter <= 10)
    {
        std::cout << "请输入第" << counter << "个数:";
        std::cin >> nember;
        if (nember >= largest)
            largest = nember;
        counter++;
    }
    std::cout << "最大值：" << largest;
}

