//
// Created by 王公子 on 2026/12/12.
//
#include <iostream>
using namespace std;

// 异或
// 任何数 和 0 异或，还是他本身
// 两个相同的数异或，结果为0
// 异或满足交换律和结合律
// 异或：比带进位的二进制加法

int main()
{
    int a = 0b1010;
    int b = 0b0110;

    cout << (a ^ b) << endl;

    // 标记位取反
    int c = 0b1000101;
    

    return 0;
}