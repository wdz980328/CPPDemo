//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

int main ()
{
    int score;
    cin >> score;

    // if-else if 多分支判断：从上到下依次判断，
    // 命中第一个为真的分支就执行，之后的分支都不再判断；
    // 若全部不成立，才执行最后的 else
    if (score >= 90) {
        cout << "优秀" << endl;
    } else if (score >= 80) {
        cout << "良好" << endl;
    } else if (score >= 60) {
        cout << "及格" << endl;
    } else {
        cout << "不及格" << endl;
    }

    return 0;
}