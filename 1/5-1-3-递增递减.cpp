//
// Created by 王公子 on 2026/12/12.
//
#include <iostream>
using namespace std;

int main ()
{
    int i = 6;
    i++;
    cout << i << endl;
    ++i;
    cout << i << endl;

    int j = 8;
    int x = i++;    //  先把值给到 x ，再执行递增
    int y = ++j;    //  先执行递增，再把值给到 y (效率会高一点)
    cout << x << endl;
    cout << y << endl;







    return 0;
}