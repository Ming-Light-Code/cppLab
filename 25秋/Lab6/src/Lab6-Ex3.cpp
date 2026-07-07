// Lab6-Ex3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

class Date
{
private:
    int year;
    int day;
    int mouth;
public:
    Date(int mouth1, int day1, int year1)
    {
        if (mouth1 < 1 || mouth1>12)
        {
            mouth1 = 1;
            mouth = 1;
        }
    
        if (day1<1 || day1>daymax(mouth1, year1))
        {
            day = 1;
            day1 = 1;
        }
        day = day1;
        year = year1;
        mouth = mouth1;

    }

    int setYear(int year1)
    {
        year = year1;
    }

    int setDay(int day1)
    {
        day = day1;
    }

    int setMouth(int mouth1)
    {
        mouth = mouth1;
    }

    int getYear()const
    {
        return year;
    }

    int getDay()const
    {
        return day;
    }

    int getMouth()const
    {
        return mouth;
    }

    void dispalyDate()const
    {
        cout << getMouth() << "/" << getDay() << "/" << getYear()<<endl;
    }

    int runnian(int year)
    {
        if (year % 400 == 0)
        {
            return 1;
        }
        else if (year % 100 == 0)
        {
            return 0;
        }
        else if (year % 4 == 0)
        {
            return 1;
        }
        else
            return 0;

    }

    int daymax(int mouth,int year)
    {
        switch (mouth)
        {
        case 1:case 3:case 5:case 7:case 8:case 10:case 12:
            return 31;break;
        case 4:case 6:case 9:case 11:
            return 30;break;
        case 2:
        {
            if (runnian(year) == 1)
                return 29;
            else
                return 28;
        }
        }
    }
};


    int main()
    {
        Date date1(11, 2, 2023);
        Date date2(11, 28, 2020);
        cout << "Date1:";
        date1.dispalyDate();
        cout << "Date2:";
        date2.dispalyDate();
        Date date3(2, 29, 2025);
        Date date4(2, 29, 2000);
        Date date5(12, 31, 2025);
        Date date6(11, 31, 2025);
        cout << "Date3:";
        date3.dispalyDate();
        cout << "Date4:";
        date4.dispalyDate();
        cout << "Date5:";
        date5.dispalyDate();
        cout << "Date6:";
        date6.dispalyDate();
    }
