// Lab8-Ex1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

/*
int main()
{
	int a[] = { 1,3,5,7,9 };
	int* p[] = { a, a + 1, a + 2, a + 3, a + 4 };
	int* p1 = a;

	cout << "Test 1:-------------------------------" << endl;
	cout << a[4] << "\t" << *(a + 2) << "\t" << *p[1] << "\t" << **(p + 1)
		 << "\t" << **(p + 1) + a[2] << "\t" << *(p + 4) - *(p + 0) << "\t"
		 << *(a + 3) % a[4] << endl;

	cout << "Test 2:-------------------------------" << endl;
	cout << *(++p1) << "\t" << *(p1 + 2) << "\t" << endl;

	cout << "Test 3:-------------------------------" << endl;
	cout << sizeof(p1) << "\t" << sizeof(*p1) << "\t" << &p1 << "\t"
		 << *p1 << endl;
}
*/

//问题1：
/*
Test 1:-------------------------------
9       5       3       3       8       4       7
Test 2:-------------------------------
3       7
Test 3 : ------------------------------
4       4       00CFF6F8        3
*/

//问题2:
/*
void swap(int a, int b);      声明一个局部标识符 temp
交换失败
void swap(int a, int b);      声明一个局部标识符 temp*
交换失败
void swap(int* a, int* b);    声明一个局部标识符 temp 
成功交换
void swap(int* a, int* b);    声明一个局部标识符 temp* 
成功交换
void swap(int& a, int& b);    声明一个局部标识符 temp
成功交换
*/

//问题3：
/*
int getsum(int a, int b);  声明一个局部标识符 temp, 并返回 temp
成功，a+b==getsum(int a, int b)
int* getsum(int a, int b);  声明一个局部标识符 temp, 并返回 temp的地址
失败
int* getsum(int a, int b);  声明一个局部标识符 temp*, 并返回 temp
失败
int  getsum(int a, int b);  声明一个局部标识符 temp*, 并返回 temp的值
成功，a+b==getsum(int a, int b)
int& getsum(int a, int b);  声明一个局部标识符 temp&, 并返回 temp
成功，a+b==getsum(int a, int b)
*/


