// 堆优化 Dijkstra 记录前驱。输入 n m s 和 m 条非负有向边 u v w。
// 输出从 s 到各点的距离，不可达输出 -1。需要具体路径时调用 getPath(t)。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> PLI;
const int N = 2e5 + 5;
const ll INF = LLONG_MAX;
struct Edge { int v; ll w; };
vector<Edge> e[N];
int n, m, pre[N];
ll dist[N];

void dijkstra(int s)
{
    fill(dist + 1, dist + n + 1, INF);
    priority_queue<PLI, vector<PLI>, greater<PLI>> q;
    dist[s] = 0;
    pre[s] = 0;
    q.push({0, s});
    while(!q.empty())
    {
        PLI p = q.top();
        q.pop();
        int u = p.second;
        if(p.first != dist[u]) continue;
        for(Edge a : e[u])
        {
            int v = a.v;
            if(a.w >= INF - dist[u]) continue;
            if(dist[u] + a.w < dist[v])
            {
                dist[v] = dist[u] + a.w;
                pre[v] = u;
                q.push({dist[v], v});
            }
        }
    }
}

vector<int> getPath(int t)
{
    vector<int> path;
    if(dist[t] == INF) return path;
    for(int u = t; u; u = pre[u]) path.push_back(u);
    reverse(path.begin(), path.end());
    return path;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int s;
    cin >> n >> m >> s;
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
    return 0;
}
