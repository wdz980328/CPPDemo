//
// Created by 王公子 on 2026/12/12.
//
#include <iostream>
using namespace std;

int main ()
{
    int a = 6;
    int b = 9;

    cout << a +b << endl;
    cout << a - b << endl;
    cout << a * b << endl;
    cout << a / b << endl;

    int a1 = 10000000;
    int b1 = 100000;

    cout << (long long)a1 * b1 << endl;

    char e = 'A';
    e = e + 1;
    cout << e << endl;

    //  结论：取模符号和被除数一致
    int x = 100;
    int y = 9;
    cout << x % y << endl;

    x = -100;
    y = 9;
    cout << x % y << endl;

    x = 100;
    y = -9;
    cout << x % y << endl;

    x = -100;
    y = -9;
    cout << x % y << endl;

    return 0;
}