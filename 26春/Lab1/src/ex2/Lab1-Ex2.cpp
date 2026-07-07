// Lab1-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "Ex2.h"


int main()
{
	Complex C1(1,7);Complex C2(9,2);Complex C3(10,1);Complex C4(11,5);
	Complex result1;Complex result2;
	result1 = C1.add(C2);
	result2 = C3.sub(C4);
	C1.print();
	std::cout << " + ";
	C2.print();
	std::cout << " = ";
	result1.print();
	std::cout << std::endl;
	C3.print();
	std::cout << " - ";
	C4.print();
	std::cout << " = ";
	result2.print();
}

