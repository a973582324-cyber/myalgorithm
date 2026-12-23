// 匈牙利算法，二分图最大匹配。左右两部各自从 1 编号，规模均不超过 500。
// 多组输入，每组 k m n，表示边数、左部点数、右部点数。读到 k=0 结束。
#include<bits/stdc++.h>
using namespace std;
const int N = 505;

vector<int> e[N];
int match[N]; // match[v] 是右点 v 匹配的左点，0 表示未匹配
bool vis[N];

bool dfs(int u)
{
    for(int v : e[u])
    {
        if(vis[v]) continue;
        vis[v] = true;
        if(!match[v] || dfs(match[v]))
        {
            match[v] = u;
            return true;
        }
    }
    return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k, m, n;
    while(cin >> k && k)
    {
        cin >> m >> n;
        for(int i = 1; i <= m; i++) e[i].clear();
        for(int i = 1; i <= k; i++)
        {
            int u, v;
            cin >> u >> v;
            e[u].push_back(v);
        }

        int ans = 0;
        fill(match, match + n + 1, 0);
        for(int i = 1; i <= m; i++)
        {
            fill(vis, vis + n + 1, false);
            if(dfs(i)) ans++;
        }
        cout << ans << '\n';
    }
}
