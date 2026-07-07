#include <iostream>
#include <string>
using namespace std;

class Date
{
private:
	int year;
	int month;
	int day;
	bool valid;  

public:
	// 带参数构造函数
	Date(int y, int m, int d) : year(y), month(m), day(d), valid(true) {}

	// 默认构造函数, 表示日期未设置
	Date() : year(0), month(0), day(0), valid(false) {}

	int getYear() const { return year; }
	int getMonth() const { return month; }
	int getDay() const { return day; }
	bool isValid() const { return valid; }
};

class FinalTest
{
private:
	string name;
	Date due;  

public:
	// 构造函数,带截止日期
	FinalTest(const string& testName, const Date& dueDate)
		: name(testName), due(dueDate) {}

	// 构造函数,截止日期未设置
	FinalTest(const string& testName)
		: name(testName), due() {}

	void setDue(const Date& dueDate)
	{
		due = dueDate;
	}

	void print()
	{
		cout << "Test Name: " << name << endl;
		if (due.isValid())
		{
			cout << "Due Date: " << due.getYear() << "/"
				<< due.getMonth() << "/" << due.getDay() << endl;
		}
		else
		{
			cout << "Due Date: Not set" << endl;
		}
		cout << "------------------------" << endl;
	}
};

int main()
{
	FinalTest item1("C++ Test", Date(2026, 6, 2));
	item1.print();
	FinalTest item2("Java");
	item2.print();
	item2.setDue(Date(2026, 6, 10));
	item2.print();
	return 0;
}
