#include <iostream>
#include <stdexcept>
using namespace std;

// 定义派生类
class TestException : public runtime_error {
public:
    TestException() : runtime_error("Test Exception") {}
};

int main() {
    cout << "Program begins." << endl << endl;

    try {
        cout << "[Outer try] Enter outer try block." << endl;

        try {
            cout << "[Inner try] Throwing TestException..." << endl;
            throw TestException();
        }
        catch (TestException& e) {
            cout << "[Inner catch] Caught exception: " << e.what() << endl;
            cout << "[Inner catch] Throwing another exception of the same type..." << endl;
            // 在内层 catch 中再次抛出相同类型的新异常
            // 该异常不会递归进入当前 catch，而是向外层传播
            throw TestException();
        }
    }
    catch (TestException& e) {
        cout << "[Outer catch] Caught exception: " << e.what() << endl;
        cout << "[Outer catch] The exception thrown in inner catch is handled here." << endl;
    }

    cout << endl << "Program ends normally." << endl;
    return 0;
}
