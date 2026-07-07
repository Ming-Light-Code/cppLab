// Lab3-Ex3-2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
    using std::cout;
    using std::cin;
    int number;
    cout << "请输入1到19中的一个奇数作为菱形的行数：";
    cin >> number;
    if (number > 19 || number < 0 || number % 2 == 0)
    {
        cout << "你输入的数字不符合要求";
    }
    else
    {
        int counter = 1, i = number - 1;

        for (;counter <= number && i >= 0; counter += 2, i -= 1)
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
        for (;counter >= 0 && i <= number - 1; counter -= 2, i += 1)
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
            cout << "\n";
        }
    }


}
