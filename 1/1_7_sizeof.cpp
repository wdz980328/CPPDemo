//
// Created by 王公子 on 2026/12/6.
//
#include <iostream>
using namespace std;

int main () {

    short a = 1;
    int b = 1;
    long c = 1;
    long long d = 1;

    cout << sizeof(short) << endl;
    cout << sizeof(int) << endl;
    cout << sizeof(long) << endl;
    cout << sizeof(long long) << endl;

    cout << "----" << endl;

    cout << sizeof(a) << endl;
    cout << sizeof(b) << endl;
    cout << sizeof(c) << endl;
    cout << sizeof(d) << endl;


    return 0;
}