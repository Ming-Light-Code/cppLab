// Lab1_Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "HugeInteger.h"

int main()
{
    // 1. 使用整数和字符串构造对象
    HugeInteger a(1234567);
    HugeInteger b("939847362898475956");
    HugeInteger c("1234567");
    HugeInteger d(9876543);
    HugeInteger e(9876542);
    HugeInteger f(345678);
    HugeInteger g(345679);
    HugeInteger h(345677);
    HugeInteger zero(0);

    HugeInteger sum1 = a.add(b);
    std::cout << "1234567 + 939847362898475956 = ";
    sum1.output();
    std::cout << std::endl;

    HugeInteger sum2 = a.add(d);
    std::cout << "1234567 + 9876543 = ";
    sum2.output();
    std::cout << std::endl;

    HugeInteger sum3 = a.add(e);
    std::cout << "1234567 + 9876542 = ";
    sum3.output();
    std::cout << std::endl;

    HugeInteger diff1 = a.subtract(f);
    std::cout << "1234567 - 345678 = ";
    diff1.output();
    std::cout << std::endl;

    HugeInteger diff2 = a.subtract(g);
    std::cout << "1234567 - 345679 = ";
    diff2.output();
    std::cout << std::endl;

    HugeInteger diff3 = a.subtract(h);
    std::cout << "1234567 - 345677 = ";
    diff3.output();
    std::cout << std::endl;

    std::cout << std::boolalpha;   // 使 bool 输出为 true/false
    std::cout << "1234567 is less than 939847362898475956: "
        << a.isLessThan(b) << std::endl;
    std::cout << "939847362898475956 is greater than 1234567: "
        << b.isGreaterThan(a) << std::endl;
    std::cout << "1234567 is not equal to 939847362898475956: "
        << a.isNotEqualTo(b) << std::endl;
    std::cout << "1234567 is equal to 1234567: "
        << a.isEqualTo(c) << std::endl;
    std::cout << "1234567 is less than or equal to 1234567: "
        << a.isLessThanOrEqualTo(c) << std::endl;

    std::cout << "1234567 is zero? " << a.isZero() << std::endl;
    std::cout << "0 is zero? " << zero.isZero() << std::endl;
    return 0;
}
