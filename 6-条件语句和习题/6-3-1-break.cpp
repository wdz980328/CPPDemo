//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

int main()
{
    // while中的break
    int cnt = 0;
    while (1) {
        cnt ++;
        cout << "当前次数为： " << cnt << endl;
        if (cnt > 20) {
            break;
        }
    }

    //for中的break
    cnt = 21;
    for (int i = 1; ; ++i) {
        cout << "当前次数为： " << i << endl;
        if (i > cnt) {
            break;
        }
    }

    return 0;
}