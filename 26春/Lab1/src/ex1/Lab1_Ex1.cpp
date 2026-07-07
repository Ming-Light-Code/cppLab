// Lab1_Ex1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;

class SimpleCalculator {
public:
    double add(double a, double b) const {
        return a + b;
    }

    double subtract(double a, double b) const {
        return a - b;
    }

    double multiply(double a, double b) const {
        return a * b;
    }

    double divide(double a, double b) const {
        if (b == 0.0) {
            cout << "Error: Division by zero is not allowed." << std::endl;
            return 0;  
        }
        return a / b;
    }
};

int main() {
    SimpleCalculator sc;
    double a, b;

    cout << "Input the value of a: ";
    cin >> a;
    cout << "Input the value of b: ";
    cin >> b;

    cout << "Adding a and b yields " << sc.add(a, b) << std::endl;
    cout << "Substracting b from a yields " << sc.subtract(a, b) << std::endl;
    cout << "Multiplying a by b yields " << sc.multiply(a, b) << std::endl;
    cout << "Dividing a by b yields " << sc.divide(a, b) << std::endl;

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
