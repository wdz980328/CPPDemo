//
// Created by 王公子 on 2026/12/12.
//
#include <iostream>

using namespace std;

/*
 *  &&  与
 *  ||  或
 *  !   非
 */


int main()
{
    // &&  有假必假
    cout << (0 && 0) << endl;   //0
    cout << (0 && 1) << endl;   //0
    cout << (1 && 0) << endl;   //0
    cout << (1 && 1) << endl;   // 1

    cout << "----------" << endl;
    //  ||  有真必真
    cout << (0 || 0) << endl;   //0
    cout << (0 || 1) << endl;   //1
    cout << (1 || 0) << endl;   //1
    cout << (1 || 1) << endl;   //1

    cout << "----------" << endl;
    //  ！ 非真即假 非假即真
    cout << !0 << endl;   //0
    cout << !1 << endl;   //1




    return 0;
}