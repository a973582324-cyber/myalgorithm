// 汉诺塔。输入盘数 n，按顺序输出每一步的起点柱和终点柱，共 2^n-1 步。
#include<bits/stdc++.h>
using namespace std;

void hanoi(int n, char a, char b, char c)
{
    if(n == 0) return;
    hanoi(n - 1, a, c, b);
    cout << a << ' ' << c << '\n';
    hanoi(n - 1, b, a, c);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    hanoi(n, 'A', 'B', 'C');
}
