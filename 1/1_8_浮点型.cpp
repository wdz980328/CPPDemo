//
// Created by 王公子 on 2026/12/6.
//
#include <iostream>
#include <iomanip>
using namespace std;

/*
 * float   4字节 0000
 * double  8字节 0000
 */

int main() {

    float a = 3.1415926;
    double b = 3.1415926;

    cout << setprecision(7) << a << endl;
    cout << b << endl;

    return 0;
}