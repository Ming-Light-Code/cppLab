// Lab7-Ex1-2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    cout << "Enter 20 integers between 10 and 100:\n";
    vector< int > numbers;
    while (numbers.size() < 20)
    {
        int num;
        int same = 0;
        cin >> num;
        if (num < 10 || num>100)
        {
            cout << "Invalid number.\n";
            same = 1;
        }
        for (int i = 0; i < numbers.size(); i++)
        {
            if(num==numbers[i])
            {
                cout << "Duplicate number.\n";
                same = 1;
                break;
            }
        }
        if (same == 0)
        {
            numbers.push_back(num);
        }
    }
    cout << "\nThe nonduplicate values are:\n";
    for (int i = 0; i < numbers.size(); i++)
    {
        cout <<setw(5)<< numbers[i] ;  
    }
    return 0;
}

