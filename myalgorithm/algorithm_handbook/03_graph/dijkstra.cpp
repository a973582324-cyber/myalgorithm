// 朴素 Dijkstra，非负权有向图，O(n^2 + m)。
// 输入 n m s，接着 m 行 u v w。输出源点到 1..n 的距离，不可达输出 -1。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
const ll INF = LLONG_MAX;

struct Edge { int v; ll w; };
vector<Edge> e[N];
int n, m;
ll dist[N];
bool vis[N];

void dijkstra(int s)
{
    fill(dist, dist + n + 1, INF);
    fill(vis, vis + n + 1, false);
    dist[s] = 0;
    for(int i = 1; i <= n; i++)
    {
        int u = 0;
        for(int j = 1; j <= n; j++)
            if(!vis[j] && dist[j] < dist[u]) u = j;
        if(!u) break;
        vis[u] = true;
        for(Edge a : e[u])
        {
            if(a.w >= INF - dist[u]) continue;
            dist[a.v] = min(dist[a.v], dist[u] + a.w);
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int s;
    cin >> n >> m >> s;
    for(int i = 1; i <= n; i++) e[i].clear();
    for(int i = 1; i <= m; i++)
    {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        e[u].push_back({v, w});
    }
    dijkstra(s);
    for(int i = 1; i <= n; i++)
        cout << (dist[i] == INF ? -1 : dist[i]) << (i == n ? '\n' : ' ');
}
