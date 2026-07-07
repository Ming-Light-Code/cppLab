// Lab6-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>
using namespace std;


class Employee
{
private :
	string name;
	string xing;
	int yvexin;
public:
	Employee(string name1,string xing1, int yvexin1)
	{
		setName(name1);
		setXing(xing1);
		setYvexin(yvexin1);
	}

	void setName(string name1)
	{
		name = name1;
	}

	void setXing(string xing1)
	{
		xing = xing1;
	}

	void setYvexin(int yvexin1)
	{
		if (yvexin1 > 0)
			yvexin = yvexin1;
		else
			yvexin = 0;
	}

	string getName()const
	{
		return name;
	}
	string getXing()const
	{
		return xing;
	}
	int getYvexin()const
	{
		return yvexin;
	}

};

int main()
{
	Employee employee1("Bob", "Jones", 2875);
	Employee employee2("Susan", "Baker", 3150);
	cout << "Employee 1:" << employee1.getName() << employee1.getXing() << "Yearly Salary:" << employee1.getYvexin() * 12<< endl;
	cout << "Employee 2:" << employee2.getName() << employee2.getXing() << "Yearly Salary:" << employee2.getYvexin() * 12<< endl;
	cout << "Increasing employee salaries by 10%" << endl;
	employee1.setYvexin(employee1.getYvexin()*1.1);
	employee2.setYvexin(employee2.getYvexin()*1.1);
	cout << "Employee 1:" << employee1.getName() << employee1.getXing() << "Yearly Salary:" << employee1.getYvexin() * 12 << endl;
	cout << "Employee 2:" << employee2.getName() << employee2.getXing() << "Yearly Salary:" << employee2.getYvexin() * 12 << endl;
}

