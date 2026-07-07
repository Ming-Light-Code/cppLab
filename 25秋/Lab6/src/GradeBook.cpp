#include<iostream>
#include"GradeBook.h"
using namespace std;

GradeBook::GradeBook(string coursename, string teachername)
{
	courseName = coursename;
	teacherName = teachername;
}

void GradeBook::setCourseName(string coursename)
{
	courseName = coursename;
}

void GradeBook::setChangeTeacherName(string changename)
{
teacherName = changename;
}

string GradeBook::getCourseName()const
{
	return courseName;
}

string GradeBook::getTeacherName()const
{
	return teacherName;
}

void GradeBook::dispayMessage()const
{
	cout << "Welcome to the grade book for" << endl << getCourseName() << "!" << endl;
    cout << "this course is presented by: " << getTeacherName() << endl;
}




