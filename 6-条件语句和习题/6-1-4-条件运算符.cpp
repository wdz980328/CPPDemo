//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

int main()
{
    int a = 3, b = 4;
    double c = 1.6;
    int x = -1;
    if (a > b) {
        x = a;
    }
    else {
        x = b;
    }

    x = (a > b ? a : b); //
    cout << x << endl;


    return 0;
}