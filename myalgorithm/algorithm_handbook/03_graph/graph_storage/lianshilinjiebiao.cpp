// 边表 + 邻接表。h[u] 存出边编号，编号从 0 开始。
// 无向边的两个方向相邻，编号 id 的反向边为 id^1。输出从 1 出发的 DFS 树边。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;

struct Edge { int u, v, w; };
vector<Edge> e;
vector<int> h[N];
bool vis[N];
int cur[N];

void add(int u, int v, int w)
{
    h[u].push_back(e.size());
    e.push_back({u, v, w});
}

void dfs(int root)
{
    stack<int> s;
    s.push(root);
    vis[root] = true;
    while(!s.empty())
    {
        int u = s.top();
        if(cur[u] == (int)h[u].size())
        {
            s.pop();
            continue;
        }
        int id = h[u][cur[u]++];
        int v = e[id].v;
        if(vis[v]) continue;
        vis[v] = true;
        cout << u << ' ' << v << ' ' << e[id].w << '\n';
        s.push(v);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        add(u, v, w);
        add(v, u, w);
    }
    dfs(1);
}
