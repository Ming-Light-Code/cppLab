// ConsoleApplication3.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <string>
using namespace std;

template <typename T, int N>
class myArray;

template <typename T, int N>
istream& operator>>(istream& in, myArray<T, N>& arr);

template <typename T, int N>
ostream& operator<<(ostream& out, const myArray<T, N>& arr);

template <typename T, int N>
class myArray {
private:
	T data[N];          
public:
	// 默认构造函数
	myArray() = default;

	// 返回元素个数
	static constexpr int size() { return N; }

	// 输入
	friend istream& operator>> <>(istream& in, myArray<T, N>& arr);

	// 输出
	friend ostream& operator<< <>(ostream& out, const myArray<T, N>& arr);
};

// 输入运算符定义
template <typename T, int N>
istream& operator>>(istream& in, myArray<T, N>& arr) {
	for (int i = 0; i < N; ++i)
		in >> arr.data[i];
	return in;
}

// 输出运算符定义
template <typename T, int N>
ostream& operator<<(ostream& out, const myArray<T, N>& arr) {
	for (int i = 0; i < N; ++i) {
		out << arr.data[i];
		if (i != N - 1) out << " ";
	}
	return out;
}

int main()
{
	// 整数数组
	myArray<int, 5> intArray;
	cout << "输入5个整数值：" << endl;
	cin >> intArray;
	cout << "则intArray中的值为：" << endl;
	cout << intArray << endl;

	// 字符串数组
	myArray<string, 7> stringArray;
	cout << "输入7个单词字符串值：" << endl;
	cin >> stringArray;
	cout << "则stringArray中的值为：" << endl;
	cout << stringArray << endl;

	return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
