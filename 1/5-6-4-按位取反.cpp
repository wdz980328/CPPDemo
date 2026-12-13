//
// Created by 王公子 on 2026/12/12.
//
#include<iostream>
using namespace std;
int main()
{
    int a = 0b1;
    int b = 0b111111111111111110;

    cout << (~a) <<endl;
    cout << b <<endl;

    // 求相反数
    int d = 18;
    cout << (~d + 1) <<endl;


    return 0;
}