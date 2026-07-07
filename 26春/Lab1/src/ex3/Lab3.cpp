#include <iostream>
#include <stdexcept>
#include "Time.h" // include definition of class Time from Time.h
using namespace std;

//作业第二部分-友元函数定义
void tick(Time& t)
{
    if (t.getSecond() < 59)
        t.second += 1;
    else
    {
        t.setSecond(0);
        if (t.getMinute() < 59)
            t.minute += 1;
        else
        {
            t.setMinute(0);
            if (t.getHour() < 23)
                t.hour += 1;
            else
            {
                t.setHour(0);
            }
        }
    }
}


int main()
{
	Time t1(23, 59, 57);
    //作业第一部分，成员函数测试
	//for (int i = 0; i < 14; i++)
	//{
	//	t1.printStandard();
	//	cout << endl;
	//	t1.tick();
    //作业第二部分，友元函数测试
    for (int i = 0; i < 14; i++)
    {
    	t1.printStandard();
    	cout << endl;
    	tick(t1);
	}
} // end main

/**************************************************************************
 * (C) Copyright 1992-2014 by Deitel & Associates, Inc. and               *
 * Pearson Education, Inc. All Rights Reserved.                           *
 *                                                                        *
 * DISCLAIMER: The authors and publisher of this book have used their     *
 * best efforts in preparing the book. These efforts include the          *
 * development, research, and testing of the theories and programs        *
 * to determine their effectiveness. The authors and publisher make       *
 * no warranty of any kind, expressed or implied, with regard to these    *
 * programs or to the documentation contained in these books. The authors *
 * and publisher shall not be liable in any event for incidental or       *
 * consequential damages in connection with, or arising out of, the       *
 * furnishing, performance, or use of these programs.                     *
 **************************************************************************/
