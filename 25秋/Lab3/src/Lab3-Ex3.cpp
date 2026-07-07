// Lab3-Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
    using std::cout;
    int counter = 1, i = 4;

    for (;counter <= 9 && i >= 0; counter += 2, i -= 1)
    {
        cout << "\n";
        for (int counter1 = 1;counter1 <= i;counter1++)
        {
            cout << " ";
        }
        for (int counter2 = 1;counter2 <= counter;counter2++)
        {
            cout << "*";
        }
    }
    counter -= 4;
    i += 2;
    for (;counter >=0 && i <= 4; counter -= 2, i += 1)
    {
        cout << "\n";
        for (int counter1 = 1;counter1 <= i;counter1++)
        {
            cout << " ";
        }
        for (int counter2 = 1;counter2 <= counter;counter2++)
        {
            cout << "*";
        }
    }


}



//