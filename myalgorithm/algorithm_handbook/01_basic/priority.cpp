// 手写大根堆。读 q 次操作，1 x 插入，2 查最大值，3 弹出最大值。
// 操作 2 和 3 保证堆非空。比赛中可直接用 priority_queue<int>。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int h[N], len;

void up(int u)
{
    while(u > 1 && h[u] > h[u / 2])
    {
        swap(h[u], h[u / 2]);
        u /= 2;
    }
}

void down(int u)
{
    while(2 * u <= len)
    {
        int v = 2 * u;
        if(v < len && h[v + 1] > h[v]) v++;
        if(h[u] >= h[v]) break;
        swap(h[u], h[v]);
        u = v;
    }
}

void push(int x)
{
    h[++len] = x;
    up(len);
}

void pop()
{
    h[1] = h[len--];
    down(1);
}

// 已经读入 h[1..n] 时，线性建堆。
void build(int n)
{
    len = n;
    for(int i = n / 2; i >= 1; i--) down(i);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;
    while(q--)
    {
        int op, x;
        cin >> op;
        if(op == 1)
        {
            cin >> x;
            push(x);
        }
        else if(op == 2) cout << h[1] << '\n';
        else pop();
    }
}
