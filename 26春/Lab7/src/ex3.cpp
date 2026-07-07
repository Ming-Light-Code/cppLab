// ConsoleApplication2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>
using namespace std;

template<typename T>
class Vector;
template<typename T>
istream& operator>>(istream& in, Vector<T>& vec);
template<typename T>
ostream& operator<<(ostream& out, const Vector<T>& vec);

template<typename T>
class Vector
{
private:
	T* data;
	size_t size;
public:
	//构造函数
	Vector(size_t Size=0) : size(Size)
	{
		data = new T[size]();
	}
	//拷贝构造函数
	Vector(const Vector& other) : size(other.size), data(new T[size])
	{
		for (size_t i = 0; i < size; ++i)
		{
			data[i] = other.data[i];
		}
	}
	//析构函数
	~Vector() {
		delete[] data;
	}
	//输入和输出
	friend istream& operator>> <>(istream& in, Vector<T>& vec);
	friend ostream& operator<< <>(ostream& out, const Vector<T>& vec);
	//相等
	Vector& operator=(const Vector& other)
	{
		if (this != &other) 
		{           
			delete[] data;              
			size = other.size;
			data = new T[size];
			for (size_t i = 0; i < size; ++i) 
			{
				data[i] = other.data[i];
			}
		}
		return *this;
	}
};

// 输入
template<typename T>
istream& operator>>(istream& in, Vector<T>& vec) {
	for (size_t i = 0; i < vec.size; ++i)
		in >> vec.data[i];
	return in;
}

// 输出
template<typename T>
ostream& operator<<(ostream& out, const Vector<T>& vec) {
	for (size_t i = 0; i < vec.size; ++i) {
		out << vec.data[i];
		if (i != vec.size - 1) out << " ";
	}
	return out;
}
int main()
{
	cout << "请输入整数向量的元素个数：";
	int n;
	cin >> n;
	Vector<int> intVector(n);
	cout << "请输入 " << n << " 个整数：";
	cin >> intVector;
	cout << "intVector 中的值为：" << intVector << endl << endl;

	cout << "请输入字符向量的元素个数：";
	cin >> n;
	Vector<char> charVector(n);
	cout << "请输入 " << n << " 个字符：";
	cin >> charVector;
	cout << "charVector 中的值为：" << charVector << endl << endl;

	cout << "请输入字符串向量的元素个数：";
	cin >> n;
	Vector<string> stringVector(n);
	cout << "请输入 " << n << " 个字符串：";
	cin >> stringVector;
	cout << "stringVector 中的值为：" << stringVector << endl;

	return 0;
}


