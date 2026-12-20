//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

int main()
{
    int n = 0;
    while (cin >> n) {
        int sum = 0;

        for (int i = 1; i<=n; ++i) {
            sum += i;
        }
        cout << sum << endl;
    }


    return 0;
}