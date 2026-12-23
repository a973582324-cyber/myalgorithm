// Bellman-Ford，O(nm)。输入 n m s 和 m 条有向边 u v w，可有负边。
// 输出各点最短距离，不可达输出 INF。起点能到达负环时输出 NEGATIVE CYCLE。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
const ll INF = 1LL << 62;

struct Edge { int u, v; ll w; };
vector<Edge> e;
int n, m;
ll dist[N];

bool bellmanFord(int s)
{
    fill(dist, dist + n + 1, INF);
    dist[s] = 0;
    for(int i = 1; i <= n; i++)
    {
        bool changed = false;
        for(Edge a : e)
        {
            if(dist[a.u] == INF) continue;
            if(dist[a.u] + a.w < dist[a.v])
            {
                if(i == n) return false; // 第 n 轮还能松弛
                dist[a.v] = dist[a.u] + a.w;
                changed = true;
            }
        }
        if(!changed) break;
    }
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int s;
    cin >> n >> m >> s;
    e.resize(m);
    for(int i = 0; i < m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    if(!bellmanFord(s)) cout << "NEGATIVE CYCLE\n";
    else
    {
        for(int i = 1; i <= n; i++)
        {
            if(dist[i] == INF) cout << "INF";
            else cout << dist[i];
            cout << (i == n ? '\n' : ' ');
        }
    }
}
