// Kahn 拓扑排序，O(n+m)。输入 n m 和 m 条有向边 u v。
// order[1..n] 保存拓扑序，有环输出 -1。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;

int n, m, deg[N], order[N];
vector<int> e[N];

bool topsort()
{
    fill(deg, deg + n + 1, 0);
    for(int u = 1; u <= n; u++)
        for(int v : e[u]) deg[v]++;

    // order 同时作为队列，入度变为 0 时入队。
    int cnt = 0;
    for(int i = 1; i <= n; i++)
        if(!deg[i]) order[++cnt] = i;
    for(int i = 1; i <= cnt; i++)
    {
        int u = order[i];
        for(int v : e[u])
            if(--deg[v] == 0) order[++cnt] = v;
    }
    return cnt == n;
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
        cin >> u >> v;
        e[u].push_back(v);
    }
    if(!topsort()) cout << "-1\n";
    else
        for(int i = 1; i <= n; i++)
            cout << order[i] << (i == n ? '\n' : ' ');
}
