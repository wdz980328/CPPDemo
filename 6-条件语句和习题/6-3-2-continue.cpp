//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

/*
    一句话总结：

- **break**：直接跳出整个循环（也可以跳出 switch），循环不再继续。
- **continue**：跳过本次循环剩下的语句，直接进入下一轮循环判断，循环本身还会继续。

 */

int main()
{
    for (int i = 0; i<10; ++i) {
        if (i < 3) {
            continue;
        }
        cout << i << endl;
    }

    return 0;
}