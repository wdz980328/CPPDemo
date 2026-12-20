//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

// 习题 A：多组输入，每行两个整数 a、b，输出 a + b
// 用 while (cin >> a >> b) 持续读取，直到输入结束（EOF）
int a()
{
    int a,b;
    while (cin >> a >> b) {
        cout << a + b << endl;
    }
}


// 习题 B：先输入组数 n，接下来 n 行每行两个整数 a、b，输出每行的和
int add1()
{
    int n,a,b;
    cin >> n;
    while(n--) {              // 循环 n 次，每处理一组数据 n 减 1
        cin >> a >> b;
        cout << a + b << endl;
    }
}

// 习题 C：多组输入 a、b；当 a 和 b 同时为 0 时结束，否则输出 a + b
int c()
{
    int a,b;
    while (cin >> a >> b) {
        if (!a && !b) {       // a、b 都为 0 时退出循环（!a 即 a == 0）
            break;
        }
        cout << a + b << endl;
    }
}

// 习题 D：多组输入，每组先输入 n（n 为 0 时结束），再输入 n 个数，输出这 n 个数的和
int d()
{
    int n,x,sum;
    while (cin >> n) {
        if (!n) {             // n 为 0 表示结束
            break;
        }
        for (int i = 0; i < n; ++i) {
            cin >> x;
            sum += x;         // 累加这 n 个数
        }
        cout << sum << endl;
    }
}
// 输入一个t，代表有t组数据，每组数据输入一个n，然后n个数
// 输出 对于t组数据，输出这n个数的和
// 习题 E：先输入 t 表示 t 组数据；每组输入 n 和 n 个数，输出每组 n 个数的和
int e()
{
    int t,n,x,sum;
    cin >> t;
    while (t--) {             // 处理 t 组数据
        sum = 0;              // 每组开始前把和清零
        cin >> n;
        for (int i = 0; i < n; ++i) {
            cin >> x;
            sum += x;
        }
        cout << sum << endl;
    }
}

//输入一个n，然后n歌正数
//输出 n行，每行一个整数，代表所有这一行输入的元素之和
// 习题 F：多组输入 n（直到 EOF），每组输入 n 个数，输出每组的和
int f()
{
    int n,x,sum;
    while (cin >> n) {
        sum = 0;              // 每组开始前把和清零
        for (int i = 0; i < n; ++i) {
            cin >> x;
            sum += x;
        }
        cout << sum << endl;
    }
}

// 习题 G：多组输入 a、b，输出 a + b；每组输出后额外输出一个空行
int g()
{
    int a,b;
    while (cin >> a >> b) {
        cout << a + b << endl;
        cout << endl;         // 额外空行
    }
}

// 习题 H：输入 t 组数据，每组输入 n 和 n 个数，输出每组的和
// 每组输出之间用一个空行分隔
int h()
{
    int t,n,x,sum;
    cin >> t;
    while (t--) {
        if (t) {              // 不是最后一组时，先输出一个空行作为分隔
            cout << endl;
        }
        sum = 0;
        cin >> n;
        for (int i = 0; i < n; ++i) {
            cin >> x;
            sum += x;
        }
        cout << sum << endl;
    }
}

// 习题 I：输入 t 组数据，每组输入 a、b
// 计算 (a % 100 + b % 100) % 2 并输出（结果为 0 或 1）
int i()
{
    int t,a,b;
    cin >> t;
    while (t--) {
        cin >> a >> b;
        int c = (a % 100 + b % 100) % 2;
        cout << c << endl;
    }
}

// 习题 J：输入 t 组数据，每组是两个时间（时 分 秒）
// 输出两个时间相加后的结果（秒满 60 进 1 分，分满 60 进 1 时）
int j()
{
    int t;
    int ah,am,as;
    int bh,bm,bs;
    cin >> t;
    while (t--) {
        cin >> ah >> am >> as;
        cin >> bh >> bm >> bs;
        // 先把秒、分、时分别相加
        as += bs;
        am += bm;
        ah += bh;

        // 秒向分进位
        am += as / 60;
        as %= 60;

        // 分向时进位
        ah += am / 60;
        am %= 60;
        cout << ah << " " << am << " " << as << endl;
    }
}

// 习题 K：输入 t 组数据，每组输入 a、b
// 判断 a 能否被 b 整除：能则输出 YES，否则输出 NO
int k()
{
    int t,a,b;
    cin >> t;
    while (t--) {
        cin >> a >> b;
        // 三目运算符：a % b == 0 成立输出 YES，否则输出 NO
        cout << (a % b == 0 ? "YES" : "NO") << endl;
    }
}

// 习题 L：输入 t 组数据，每组输入一个字母 x 和整数 y
// 大写字母：ans = y + 字母序号；小写字母：ans = y - 字母序号
int l()
{
    int t;
    cin >> t;
    while (t--) {
        char s[3];
        char x;
        int y;
        int ans = 0;
        cin >> s;
        x = s[0];
        cin >> y;
        if (x >= 'A' && x <= 'Z') {
            // 大写字母：加上该字母在字母表中的序号（A 为 1）
            ans = y + (x - 'A' + 1);
        }else if (x >= 'a' && x <= 'z') {
            // 小写字母：减去该字母在字母表中的序号（a 为 1）
            ans = y - (x - 'a' + 1);
        }
    }
}

// 习题 M：多组输入分数 x（直到 EOF），输出对应等级
// 90-100 为 A，80-89 为 B，70-79 为 C，60-69 为 D，0-59 为 E
// 不在 0-100 范围内输出 "Score is error!"
int m()
{
    int x;
    while (cin >> x) {
        char ret = '\0';      // 用 '\0' 表示尚未匹配到等级
        if (x >= 90 && x <= 100) {
            ret = 'A';
        }else if (x >= 80 && x <= 89) {
            ret = 'B';
        }else if (x >= 70 && x <= 79) {
            ret = 'C';
        }else if (x >= 60 && x <= 69) {
            ret = 'D';
        }else if (x >=0 && x <= 59) {
            ret = 'E';
        }
        if (ret == '\0') {    // 没有匹配到等级，说明分数越界
            cout << "Score is error!" << endl;
        }else {
            cout << ret << endl;
        }
    }
}

// 习题 N：输入 n、m，画一个矩形边框
// 用 '+' 画角、'-' 画横边、'|' 画竖边，中间填 n 个空格
int n()
{
    int n,m;
    while (cin >> n >> m) {
        // 第一行
        cout << '+';
        for (int i = 0; i < n; ++i) {
            cout << "-" << endl;
        }
        cout << '+' << endl;

        // 中间的行
        for (int i = 0; i < m; ++i) {
            cout << '|';
            for (int j = 0; j < n; ++j) {
                cout << ' ';
            }
            cout << '|' << endl;
        }

        // 最后一行
        cout << '+';
        for (int i = 0; i < n; ++i) {
            cout << "-" << endl;
        }
        cout << '+' << endl;



        cout << endl;
    }
}

// 习题 O：输入 t 组数据，每组输入 n 和 n 个浮点数，输出其中的最大值（保留两位小数）
int o()
{
    int t;
    cin >> t;
    while (t--) {
        int n;
        double x;
        double max;
        cin >> n;
        for (int i = 0; i < n; ++i) {
            cin >> x;
            if (x > max) {    // 遇到更大的数就更新最大值
                max = x;
            }
        }
        printf("%.2lf\n", max);  // 保留两位小数输出
    }
}

// 依次调用各题函数
int main()
{
    a();
    add1();
    c();
    d();
    e();
    f();
    g();
    h();

    return 0;
}
