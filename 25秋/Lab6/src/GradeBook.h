#pragma once
#include<string>


class GradeBook
{
private:
	std::string courseName;
	std::string teacherName;
public:
	explicit GradeBook(std::string coursename,std::string teachername);
	void setCourseName(std::string);
	void setChangeTeacherName(std::string);
	std::string getCourseName()const;
	std::string getTeacherName()const;
	void dispayMessage()const;
};