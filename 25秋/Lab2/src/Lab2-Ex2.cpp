// Lab2-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
    int nember=0;
    int ge;
    int shi;
    int bai, qian, wan;
    using std::cout;
    using std::cin;
    cout << "输入一个五位数字：";
    cin >> nember;
    if (nember / 10000 < 1, nember / 10000 > 9)
        cout << "您输入的数字不满足要求";
    else {
        wan = nember / 10000;
        nember = nember % 10000;
        qian = nember / 1000;
        nember = nember % 1000;
        bai = nember / 100;
        nember = nember % 100;
        shi = nember / 10;
        ge = nember % 10; 
        if (ge == wan, shi == qian)
            cout << "该数字是回文数";
        else cout << "该数字不是回文数";
    }

}

