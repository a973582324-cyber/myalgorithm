// 无向图 A*。输入 n m、m 条非负边 u v w，最后读起点 s 和终点 t。
// 输出一条 s 到 t 的最短路，点之间用空格隔开，不可达输出 -1。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> PLI;
const int N = 2e5 + 5;
const ll INF = LLONG_MAX;
struct Edge { int v; ll w; };
vector<Edge> e[N];
int n, m, pre[N];
ll g[N], h[N];

// 从终点跑 Dijkstra，得到到终点的精确距离 h。固定终点时只需预处理一次。
void dijkstra(int t)
{
    fill(h + 1, h + n + 1, INF);
    priority_queue<PLI, vector<PLI>, greater<PLI>> q;
    h[t] = 0;
    q.push({0, t});
    while(!q.empty())
    {
        PLI p = q.top();
        q.pop();
        int u = p.second;
        if(p.first != h[u]) continue;
        for(Edge a : e[u])
        {
            int v = a.v;
            if(a.w >= h[v] - h[u]) continue;
            h[v] = h[u] + a.w;
            q.push({h[v], v});
        }
    }
}

// g 是从起点走过的距离，按 g+h 从小到大扩展。
bool astar(int s, int t)
{
    fill(g + 1, g + n + 1, INF);
    priority_queue<PLI, vector<PLI>, greater<PLI>> q;
    g[s] = 0;
    pre[s] = 0;
    q.push({h[s], s});
    while(!q.empty())
    {
        PLI p = q.top();
        q.pop();
        int u = p.second;
        if(p.first != g[u] + h[u]) continue;
        if(u == t) return true;
        for(Edge a : e[u])
        {
            int v = a.v;
            if(a.w >= g[v] - g[u]) continue;
            if(g[u] + a.w > INF - h[v]) continue; // 避免 g+h 溢出
            g[v] = g[u] + a.w;
            pre[v] = u;
            q.push({g[v] + h[v], v});
        }
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for(int i = 1; i <= m; i++)
    {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        e[u].push_back({v, w});
        e[v].push_back({u, w});
    }
    int s, t;
    cin >> s >> t;
    dijkstra(t);
    if(h[s] == INF || !astar(s, t))
    {
        cout << "-1\n";
        return 0;
    }

    vector<int> path;
    for(int u = t; u; u = pre[u]) path.push_back(u);
    reverse(path.begin(), path.end());
    for(int u : path) cout << u << (u == t ? '\n' : ' ');
}
