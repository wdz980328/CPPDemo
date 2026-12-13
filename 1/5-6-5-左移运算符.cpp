//
// Created by 王公子 on 2026/12/12.
//
#include<iostream>
using namespace std;

//    x << y   =   x * 2^y

int main()
{
    int x = 0b11;
    x = (x << 1);
    cout << x << endl;
    cout << "----" << endl;

    cout << (x << 4 ) << endl;
    cout << "----" << endl;

    // 负数左移
    int y = -1;
    y = (y << 1);
    cout << y << endl;
    cout << "----" << endl;

    // 左移负数位
    int z = 64;
    z = (z << (-1));
    cout << z << endl;
    cout << "----" << endl;

    //左移溢出
    int q = 64;
    q = (q << 31);
    cout << q << endl;
    cout << "----" << endl;

    return 0;
}