#include <iostream>
#include <stdexcept>
using namespace std;

class Item {
public:
    int value;

    Item(int v) : value(v) {
        cout << "Item " << value << " constructor called" << endl;
        if (value == 3) {
            throw runtime_error("An exception was thrown");
        }
    }

    ~Item() {
        cout << "Item " << value << " destructor called" << endl;
    }
};

class ItemGroup {
public:
    Item item1;
    Item item2;
    Item item3;
    Item item4;

    // 初始化
    ItemGroup() : item1(1), item2(2), item3(3), item4(4) {
        // 由于 item3 构造时抛出异常，此处的输出不会被执行
        cout << "Constructing an object of class ItemGroup" << endl;
    }

    ~ItemGroup() {
        //未能成功构造，此析构函数不会被调用
        cout << "ItemGroup destructor called" << endl;
    }
};

int main() {
    try {
        ItemGroup group;
    }
    catch (runtime_error& e) {
        cout << "Caught exception: " << e.what() << endl;
    }
    return 0;
}
