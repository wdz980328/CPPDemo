//
// Created by 王公子 on 2026/12/13.
//
#include <iostream>

using namespace std;

int a()
{
    int a,b;
    while (cin >> a >> b) {
        cout << a + b << endl;
    }
}


int add1()
{
    int n,a,b;
    cin >> n;
    while(n--) {
        cin >> a >> b;
        cout << a + b << endl;
    }
}

int c()
{
    int a,b;
    while (cin >> a >> b) {
        if (!a && !b) {
            break;
        }
        cout << a + b << endl;
    }
}

int d()
{
    int n,x,sum;
    while (cin >> n) {
        if (!n) {
            break;
        }
        for (int i = 0; i < n; ++i) {
            cin >> x;
            sum += x;
        }
        cout << sum << endl;
    }
}
//输入一个t，代表有t组数据，每组数据输入一个n，然后n个数
//输出 对于t组数据，输出这n个数的和
int e()
{
    int t,n,x,sum;
    cin >> t;
    while (t--) {
        sum = 0;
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
int f()
{
    int n,x,sum;
    while (cin >> n) {
        sum = 0;
        for (int i = 0; i < n; ++i) {
            cin >> x;
            sum += x;
        }
        cout << sum << endl;
    }
}

int g()
{
    int a,b;
    while (cin >> a >> b) {
        cout << a + b << endl;
        cout << endl;
    }
}

int h()
{
    int t,n,x,sum;
    cin >> t;
    while (t--) {
        if (t) {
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

int j()
{
    int t;
    int ah,am,as;
    int bh,bm,bs;
    cin >> t;
    while (t--) {
        cin >> ah >> am >> as;
        cin >> bh >> bm >> bs;
        as += bs;
        am += bm;
        ah += bh;

        am += as / 60;
        as %= 60;

        ah += am / 60;
        am %= 60;
        cout << ah << " " << am << " " << as << endl;
    }
}

int k()
{
    int t,a,b;
    cin >> t;
    while (t--) {
        cin >> a >> b;
        cout << (a % b == 0 ? "YES" : "NO") << endl;
    }
}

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
            ans = y + (x - 'A' + 1);
        }else if (x >= 'a' && x <= 'z') {
            ans = y - (x - 'a' + 1);
        }
    }
}

int m()
{
    int x;
    while (cin >> x) {
        char ret = '\0';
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
        if (ret == '\0') {
            cout << "Score is error!" << endl;
        }else {
            cout << ret << endl;
        }
    }
}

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
            if (x > max) {
                max = x;
            }
        }
        printf("%.2lf\n", max);
    }
}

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