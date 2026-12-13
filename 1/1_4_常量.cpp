//
// Created by 王公子 on 2026/12/6.
//
#include <iostream>
using namespace std;

#define X "夜深人静写算法"
#define Y "英雄算法联盟"

const int x = 7;    // 加入const修饰符后，常量不可修改

int main() {

    cout << X << endl << Y << endl;

    x = (x + 1);
    cout << x << endl;

    return 0;
}