// iostream是一个输入输出流库，包含了输入输出相关的函数和对象
#include <iostream>
// std是一个命名空间，包含了C++标准库中的所有函数和对象

using namespace std;

int main(){
    //  cout来自函数库，endl是一个特殊的符号，表示换行
    // 〈〈为流插入运算符，表示将右边的内容插入到左边的显示器输出流中
    // 送了两次，一次为hello，一次为换行符
    std::cout << "hello" << endl;
    cout << "welcome" << endl;
    return 0;
}
