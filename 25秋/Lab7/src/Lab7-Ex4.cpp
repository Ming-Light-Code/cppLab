// Lab7-Ex4.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int arr[1000];
    for (int i = 0; i < 1000; i++)
    {
        arr[i] = 1;
    }
    arr[0] = 0;
    arr[1] = 0;
    for (int i = 2 ; i < 1000; i++)
    {
        if (arr[i] == 1)
        {
            for (int j = 2; j * i < 1000; j++)
            {
                arr[i * j] = 0;
            }
        }
    }
    for (int i = 0; i < 1000; i++)
    {
        if (arr[i] == 1)
            cout << setw(5) << i;
    }
}

