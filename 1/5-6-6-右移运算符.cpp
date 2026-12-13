//
// Created by 王公子 on 2026/12/12.
//
// x >> y   =    x / 2^y

#include <iostream>
using namespace std;
int main ()
{
    // 正数的右移
    int a = 0b11;
    a = (a >> 1);
    cout << a << endl;


    //负数的右移
    int b = -1;
    cout << (-1 >> 1) << endl;


}