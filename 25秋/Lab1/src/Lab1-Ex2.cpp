// Lab1-Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>

int main()
{
	using std::cout;
	using std::cin;
	using std::endl;
	cout << "Input three different integers:";
	int nember1 = 0, nember2 = 0,nember3 = 0;
	int  Prodect = 0, Smallist = 0, Largest = 0;
	float Average = 0, Sum = 0;
	cin >> nember1>> nember2>> nember3;
	Sum = nember1 + nember2 + nember3;
	Average = Sum / 3;
	Prodect = nember1 * nember2 * nember3;
	if (nember1 <= nember2, nember1 <= nember3)
		Smallist = nember1;
	else if (nember2 <= nember3)
		Smallist = nember2;
	else Smallist = nember3;
	if (nember1 >= nember2, nember1 >= nember3)
		Largest = nember1;
	else if (nember2 >= nember3)
		Largest = nember2;
	else Largest = nember3;
	cout << "Sum is " << Sum;
	cout << "\nAverage is " << Average
		<< "\nProdect is " << Prodect
		<< "\nSmallist is " << Smallist
		<< "\nLargest is " << Largest;
	
}

// 修改为:cout<<"Input the first integer: ";
//        cin>>nember1;
//        cout<<"Input the second integer: ";
//        cin>>nember2;
//        cout<<"Input the third integer: ";
//        cin>>nember3;
//使用<和<=没有区别，因为在程序提示中要求了输入三个不同的整数，所以=并没有实际作用
// 而且再出现相同数字时，两者输出的结果也是一样的
//我使用<=是因为这样更符合正常运算时人判断的逻辑
