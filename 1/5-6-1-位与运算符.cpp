//
// Created by 王公子 on 2026/12/12.
//
#include<iostream>
using namespace std;

// & 有0必0

int main()
{
    int a = 0b1010;
    int b = 0b0110;
    //      0b0010
    cout << (a & b) << endl;

    // 奇偶性
    cout << 5 % 2 << endl;
    cout << (5 & 1) << endl;

    //获取一个数二进制的末5位
    int c = 0b1010010101001;
    cout << (c & 0b11111) << endl;

    // 将末5位归0
    int d = 0b1010010101001;
    cout << (d & 0b1111111100000) << endl;

    return 0;
}