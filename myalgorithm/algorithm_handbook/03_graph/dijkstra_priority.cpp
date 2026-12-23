// 堆优化 Dijkstra，非负权有向图，O(n + m log(m+1))。
// 输入 n m s，接着 m 行 u v w。输出源点到 1..n 的距离，不可达输出 -1。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, int> PLI; // {距离, 点}
const int N = 2e5 + 5;
const ll INF = LLONG_MAX;

struct Edge { int v; ll w; };
vector<Edge> e[N];
int n, m;
ll dist[N];

void dijkstra(int s)
{
    fill(dist, dist + n + 1, INF);
    priority_queue<PLI, vector<PLI>, greater<PLI>> q;
    dist[s] = 0;
    q.push({0, s});
    while(!q.empty())
    {
        ll d = q.top().first;
        int u = q.top().second;
        q.pop();
        if(d != dist[u]) continue; // 跳过旧距离
        for(Edge a : e[u])
        {
            int v = a.v;
            ll w = a.w;
            if(w >= INF - d) continue;
            if(d + w < dist[v])
            {
                dist[v] = d + w;
                q.push({dist[v], v});
            }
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
