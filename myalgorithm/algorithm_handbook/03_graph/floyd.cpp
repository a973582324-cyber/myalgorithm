// Floyd 全源最短路，O(n^3)。有向图可有负边，要求无负环，n <= 500。
// 输入 n m q，接着 m 行 u v w，再输入 q 对起终点，不可达输出 INF。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 505;
const ll INF = 1LL << 62;

int n, m, q;
ll d[N][N];

void floyd()
{
    for(int k = 1; k <= n; k++)
        for(int i = 1; i <= n; i++)
        {
            if(d[i][k] == INF) continue;
            for(int j = 1; j <= n; j++)
                if(d[k][j] != INF)
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
        }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m >> q;
    for(int i = 1; i <= n; i++)
    {
        fill(d[i] + 1, d[i] + n + 1, INF);
        d[i][i] = 0;
    }
    for(int i = 1; i <= m; i++)
    {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        d[u][v] = min(d[u][v], w); // 重边取最小
    }
    floyd();
    while(q--)
    {
        int u, v;
        cin >> u >> v;
        if(d[u][v] == INF) cout << "INF\n";
        else cout << d[u][v] << '\n';
    }
}
