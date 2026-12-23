// 倍增 LCA。输入 n q root、n-1 条无向树边，再输入 q 对点。
// BFS 建表 O(n log n)，查询 O(log n)。fa[u][k] 是 u 的第 2^k 级祖先。
#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5, K = 19;

int n, depth[N], fa[N][K];
vector<int> e[N];

void initLCA(int root)
{
    queue<int> q;
    q.push(root);
    depth[root] = 0;
    fill(fa[root], fa[root] + K, 0);
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v : e[u])
        {
            if(v == fa[u][0]) continue;
            depth[v] = depth[u] + 1;
            fa[v][0] = u;
            for(int k = 1; k < K; k++)
                fa[v][k] = fa[fa[v][k - 1]][k - 1];
            q.push(v);
        }
    }
}

int ancestor(int u, int d) // 向上跳 d 条边，超过根返回 0
{
    if(d > depth[u]) return 0;
    for(int k = 0; k < K; k++)
        if(d >> k & 1) u = fa[u][k];
    return u;
}

int lca(int u, int v)
{
    if(depth[u] < depth[v]) swap(u, v);
    u = ancestor(u, depth[u] - depth[v]);
    if(u == v) return u;
    for(int k = K - 1; k >= 0; k--)
    {
        if(fa[u][k] == fa[v][k]) continue;
        u = fa[u][k];
        v = fa[v][k];
    }
    return fa[u][0];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q, root;
    cin >> n >> q >> root;
    for(int i = 1; i <= n; i++) e[i].clear();
    for(int i = 1; i < n; i++)
    {
        int u, v;
        cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    initLCA(root);
    while(q--)
    {
        int u, v;
        cin >> u >> v;
        cout << lca(u, v) << '\n';
    }
}
