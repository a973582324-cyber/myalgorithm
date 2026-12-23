// 链式前向星。有向带权图，按顶点编号输出出边，同一顶点的边按加入顺序逆序遍历。
// M 是有向边容量，无向图存两次时至少开到 2*m+1。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5, M = 4e5 + 5;

struct Edge { int v, w, ne; };
Edge e[M];
int head[N], idx;

void add(int u, int v, int w)
{
    e[++idx] = {v, w, head[u]};
    head[u] = idx;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    idx = 0;
    fill(head, head + n + 1, 0);
    for(int i = 1; i <= m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        add(u, v, w);
    }

    for(int u = 1; u <= n; u++)
        for(int i = head[u]; i; i = e[i].ne)
            cout << u << ' ' << e[i].v << ' ' << e[i].w << '\n';
}
