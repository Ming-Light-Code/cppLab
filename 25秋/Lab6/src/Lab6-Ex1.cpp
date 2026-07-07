// Lab6-Ex1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include"GradeBook.h"
using namespace std;

int main()
{
	GradeBook course("CS101 Introduction to C++ programming", "Sam Smith");
	course.dispayMessage();
	cout << "Changing instructor name to ";
	string newname;
	getline(cin, newname);
	course.setChangeTeacherName(newname); 
    course.dispayMessage();
}

