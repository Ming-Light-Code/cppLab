#include <iostream>
#include <stdexcept>
using namespace std;

// 定义 runtime_error 的派生类
class TestException : public runtime_error {
public:
    TestException() : runtime_error("Test Exception") {}
};

/*函数 g(): 在 try 块中抛出 TestException，
 在 catch(...) 中捕获并重新抛出该异常。*/
void g() {
    try {
        throw TestException();
    }
    catch (...) {
        cout << "Exception caught in Function g()." << endl;
        cout << "Rethrowing..." << endl;
        throw;  // 重新抛出当前异常
    }
}

int main() {
    try {
        g();
    }
    catch (TestException&) {
        cout << "Exception caught in main()" << endl;
    }
    return 0;
}
