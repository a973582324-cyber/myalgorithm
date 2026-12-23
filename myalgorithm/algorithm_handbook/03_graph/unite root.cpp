// 并查集，路径压缩 + 按大小合并。sz[find(x)] 是 x 所在集合的大小。
// 输入 n m。1 x y 合并，2 x y 查询是否连通，输出 Y 或 N。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;

int fa[N], sz[N];

void init(int n)
{
    for(int i = 1; i <= n; i++) fa[i] = i, sz[i] = 1;
}

int find(int x)
{
    if(fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}

bool unite(int x, int y)
{
    x = find(x);
    y = find(y);
    if(x == y) return false;
    if(sz[x] < sz[y]) swap(x, y);
    fa[y] = x;
    sz[x] += sz[y];
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    init(n);
    while(m--)
    {
        int op, x, y;
        cin >> op >> x >> y;
        if(op == 1) unite(x, y);
        else cout << (find(x) == find(y) ? "Y\n" : "N\n");
    }
}
