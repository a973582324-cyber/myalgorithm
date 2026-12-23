// 多源 BFS。输入 n m 和网格，S 为起点，# 为墙。
// 输出到最近起点的步数，墙和不可达的格子输出 -1。
#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> PII;
const int N = 1000 + 5;
int n, m, dis[N][N];
char a[N][N];
int dx[] = {0, 1, 0, -1}, dy[] = {1, 0, -1, 0};

void bfs()
{
    queue<PII> q;
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= m; j++)
        {
            dis[i][j] = -1;
            if(a[i][j] == 'S')
            {
                dis[i][j] = 0;
                q.push({i, j});
            }
        }

    while(!q.empty())
    {
        PII u = q.front();
        q.pop();
        for(int k = 0; k < 4; k++)
        {
            int x = u.first + dx[k], y = u.second + dy[k];
            if(x < 1 || x > n || y < 1 || y > m) continue;
            if(a[x][y] == '#' || dis[x][y] != -1) continue;
            dis[x][y] = dis[u.first][u.second] + 1;
            q.push({x, y});
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> (a[i] + 1);
    bfs();
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= m; j++)
            cout << dis[i][j] << (j == m ? '\n' : ' ');
}
