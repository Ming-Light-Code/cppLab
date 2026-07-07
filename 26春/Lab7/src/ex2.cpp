// ConsoleApplication1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

template<typename T>
bool isEqualTo(T& a, T& b)
{
	return a==b;
}


class Complex
{
private:
	double a;
	double b;
public:
	Complex(double A = 0, double B = 0) : a(A), b(B) {}
	//已经重载
	bool operator==(const Complex& B ) const
		{
			return (this->a == B.a) && (this->b == B.b);
		}
};

int main()
{
	cout << "Comparing two int values: \n";
	int intx = 1, inty = 1;
	cout << "int intx = ";
	cin >> intx;
	cout<< "inty = ";
	cin >> inty;
	cout << "isEqualTo(intx, inty): " << (isEqualTo ( intx,inty) ? "true" : "false")<<endl;

	cout << "Comparing two char values: \n";
	char charx = 'A', chary = 'a';
	cout << "char charx = ";
	cin >> charx;
	cout<<"chary = ";
	cin >> chary;
	cout << "isEqualTo(charx, chary): " << (isEqualTo (charx, chary) ? "true" : "false") << endl;

	cout << "Comparing two complex values: \n";
	Complex complexx(1, 2);
	Complex complexy(1, 2);
	cout << "Complex complexx(1, 2),Complex complexy(1, 2); \n";
	cout << "isEqualTo(complexx, complexy): " << (isEqualTo (complexx, complexy) ? "true" : "false") << endl;

}


