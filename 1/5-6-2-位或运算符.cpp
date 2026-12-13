//
// Created by 王公子 on 2026/12/12.
//
#include <iostream>
using namespace std;

//   位或 ｜

int main()
{
    int a = 0b1010;
    int b = 0b0110;
    cout << (a | b) << endl;

    // 设置标记位
    int c = 0b100111;
    cout << (c | 0b1000) << endl;

    // 置空标记位
    int d = 0b000001;
    cout << ((c | d) - d) << endl;

    return 0;
}