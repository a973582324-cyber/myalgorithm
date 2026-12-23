// 邻接表。读入无向带权图，从 1 出发输出 DFS 树边。用显式栈处理深链。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;

struct Edge { int v, w; };
vector<Edge> e[N];
bool vis[N];
int cur[N]; // 回到 u 时，从上次未处理的边继续

void dfs(int root)
{
    stack<int> s;
    s.push(root);
    vis[root] = true;
    while(!s.empty())
    {
        int u = s.top();
        if(cur[u] == (int)e[u].size())
        {
            s.pop();
            continue;
        }
        Edge a = e[u][cur[u]++];
        if(vis[a.v]) continue;
        vis[a.v] = true;
        cout << u << ' ' << a.v << ' ' << a.w << '\n';
        s.push(a.v);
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
        e[u].push_back({v, w});
        e[v].push_back({u, w});
    }
    dfs(1);
}
