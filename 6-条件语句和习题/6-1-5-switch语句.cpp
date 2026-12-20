//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

int main()
{
    int a= 0;
    cin >> a;
    switch (a) {
        case 0:
            cout << "Zero" << endl;
            break;
        case 1:
            cout << "One" << endl;
            break;
        case 2:
            cout << "Two" << endl;
            break;
        case 3:
            cout << "Three" << endl;
            break;
        default:
            cout << "Beyond three or below zero" << endl;
    }

    return 0;
}