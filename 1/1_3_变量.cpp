//
// Created by 王公子 on 2026/12/6.
//
#include <iostream>
using namespace std;

int main() {
    cout << "Hello and welcome to !" << endl;
    // 变量
    // 1 定义  : 数据类型 变量名 = 初始值；
    int x = 1314;
    cout << x << endl;

    int x1 = 1314 + 6;
    cout << x1 << endl;

    //如果不给变量初始值:会报错-> 使用了未初始化的局部变量x2
    //int x2;
    //cout << x2 << endl;

    return 0;
}