#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

// runtime_error 的派生类

class TestException : public runtime_error {
public:
    TestException() : runtime_error("TestException") {}
};

// Trace 类: 辅助观察栈展开过程。

class Trace {
public:
    Trace(const string& name) : objectName(name) {
        cout << objectName << " constructed" << endl;
    }

    ~Trace() {
        cout << objectName << " destructed" << endl;
    }

private:
    string objectName;
};

//最内层函数 h(): 定义 Trace 局部对象后抛出异常。
void h() {
    cout << "Entering h()" << endl;
    Trace hObject("hObject");
    cout << "Begin to throw exception ..." << endl;
    throw TestException();
}

//中间层函数 g(): 定义 Trace 局部对象后调用 h()。
void g() {
    cout << "Entering g()" << endl;
    Trace gObject("gObject");
    h();
}

// 最外层函数 f(): 定义 Trace 局部对象后调用 g()。
void f() {
    cout << "Entering f()" << endl;
    Trace fObject("fObject");
    g();
}

int main() {
    cout << "Calling f() in main()" << endl << endl;

    try {
        f();
    }
    catch (TestException& e) {
        cout << "Caught exception in main(): " << e.what() << endl;
    }

    cout << endl << "Program ends normally." << endl;
    return 0;
}
