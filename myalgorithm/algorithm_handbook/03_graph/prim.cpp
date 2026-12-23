// 堆优化 Prim 最小生成树，O(n + m log(m+1))。
// 输入 n m，接着 m 行无向边 u v w。输出总权值，不连通输出 orz。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, int> PLI; // {边权, 点}
const int N = 2e5 + 5;

struct Edge { int v; ll w; };
vector<Edge> e[N];
int n, m;
bool vis[N];
ll ans;

bool prim()
{
    fill(vis, vis + n + 1, false);
    priority_queue<PLI, vector<PLI>, greater<PLI>> q;
    q.push({0, 1});
    ans = 0;
    int cnt = 0;
    while(!q.empty())
    {
        ll w = q.top().first;
        int u = q.top().second;
        q.pop();
        if(vis[u]) continue;
        vis[u] = true;
        ans += w;
        if(++cnt == n) return true;
        for(Edge a : e[u])
            if(!vis[a.v]) q.push({a.w, a.v});
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) e[i].clear();
    for(int i = 1; i <= m; i++)
    {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        e[u].push_back({v, w});
        e[v].push_back({u, w});
    }
    if(prim()) cout << ans << '\n';
    else cout << "orz\n";
}
