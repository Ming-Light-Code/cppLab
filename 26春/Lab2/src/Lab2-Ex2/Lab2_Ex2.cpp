// Lab2_Ex2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include "HugeInteger.h"
using namespace std;

int main() {
    HugeInteger n1(7654321);
    HugeInteger n2(7891234);
    HugeInteger n3("99999999999999999999999999999");
    HugeInteger n4(1);
    HugeInteger n5(12341234);
    HugeInteger n6(7888);
    HugeInteger n7;

    cout << "Please input n7: ";
    cin >> n7;  

    cout << "n1 is " << n1 << " \n";
    cout << "n2 is " << n2 << " \n";
    cout << "n3 is " << n3 << " \n";
    cout << "n4 is " << n4 << " \n";
    cout << "n5 is " << n5 << " \n";
    cout << "n6 is " << n6 << " \n";
    cout << "n7 is " << n7 << " \n";
    cout << "result is " << HugeInteger(0) << " \n\n";

    if (n1 != n2) cout << n1 << " is not equal to " << n2 << " \n";
    if (n1 < n2) cout << n1 << " is less than " << n2 << " \n";
    if (n1 <= n2) cout << n1 << " is less than or equal to " << n2 << " \n";
    cout << n1 << " + " << n2 << " = " << n1 + n2 << " \n\n";

    cout << n3 << " + " << n4 << " = " << n3 + n4 << " \n\n";

    cout << n1 << " + 9 = " << n1 + 9 << " \n";
    cout << n2 << " + 10000 = " << n2 + 10000 << " \n";
    cout << n5 << " * " << n6 << " = " << n5 * n6 << " \n";
    cout << n5 << " - " << n6 << " = " << n5 - n6 << " \n";
    cout << n5 << " / " << n6 << " = " << n5 / n6 << " \n\n";

    cout << "Before n1 += n2 += n5: \n";
    cout << "n1 = " << n1 << " \n";
    cout << "n2 = " << n2 << " \n";
    cout << "n5 = " << n5 << " \n";

    n2 += n5;
    n1 += n2;

    cout << "After n1 += n2 += n5: \n";
    cout << "n1 = " << n1 << " \n";
    cout << "n2 = " << n2 << " \n";
    cout << "n5 = " << n5 << " \n";

    return 0;
}