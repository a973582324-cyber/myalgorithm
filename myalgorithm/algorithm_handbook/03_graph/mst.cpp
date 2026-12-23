// Kruskal 最小生成树，O(n + m log m)。
// 输入 n m，接着 m 行无向边 u v w。输出总权值，不连通输出 orz。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;

struct Edge { int u, v; ll w; };
vector<Edge> e;
int n, m, fa[N], sz[N];
ll ans;

bool cmp(Edge a, Edge b)
{
    return a.w < b.w;
}

int find(int x)
{
    if(fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}

bool kruskal()
{
    for(int i = 1; i <= n; i++) fa[i] = i, sz[i] = 1;
    sort(e.begin(), e.end(), cmp);
    ans = 0;
    int cnt = 0;
    for(Edge a : e)
    {
        int u = find(a.u), v = find(a.v);
        if(u == v) continue;
        if(sz[u] < sz[v]) swap(u, v);
        fa[v] = u;
        sz[u] += sz[v];
        ans += a.w;
        if(++cnt == n - 1) break;
    }
    return cnt == n - 1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    e.resize(m);
    for(int i = 0; i < m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    if(kruskal()) cout << ans << '\n';
    else cout << "orz\n";
}
