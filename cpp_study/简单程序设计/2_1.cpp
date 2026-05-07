// iostream是一个输入输出流库，包含了输入输出相关的函数和对象
#include <iostream>
#include <ostream>
// std是一个命名空间，包含了C++标准库中的所有函数和对象

using namespace std;

int main(){
    //  cout来自函数库，endl是一个特殊的符号，表示换行
    // 〈〈为流插入运算符，表示将右边的内容插入到左边的显示器输出流中
    // 送了两次，一次为hello，一次为换行符
    // 前面用了using namespace，这里的std可以省略
    std::cout << "hello" << endl;
    std::cout << "welcome" << endl;

    int radius(0);
    // const表示常量，不能被修改，在定义时需要初始化
    // 浮点数在系统中都是近似存储，如果比较两个浮点数，应该用两个数的差小于某值
    const double pi = 3.1415926;
    cout << "please enter the radius\n";
    cin >> radius;
    cout << "the radius is " << radius << endl;
    cout << "pi is " << "3.14" << endl;
    cout << "please enter a different radius\n";
    // radius为变量，会被覆盖
    cin >> radius;
    cout << "the radius is " << radius << endl;

    return 0;
}
