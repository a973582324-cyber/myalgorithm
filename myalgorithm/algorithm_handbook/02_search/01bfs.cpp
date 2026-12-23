// 0-1 BFS 求最少转弯次数。输入 n m、sx sy tx ty 和网格，# 是墙。
// 起步不算转弯。dis[x][y][d] 表示朝 d 方向到达 (x,y) 的最小代价。
#include<bits/stdc++.h>
using namespace std;
const int N = 1000 + 5;
const int INF = 0x3f3f3f3f;
int n, m, dis[N][N][4];
char a[N][N];
int dx[] = {0, 1, 0, -1}, dy[] = {1, 0, -1, 0};
struct Node { int x, y, d; };

int bfs(int sx, int sy, int tx, int ty)
{
    if(a[sx][sy] == '#' || a[tx][ty] == '#') return -1;
    deque<Node> q;
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= m; j++)
            for(int k = 0; k < 4; k++) dis[i][j][k] = INF;
    for(int k = 0; k < 4; k++)
    {
        dis[sx][sy][k] = 0;
        q.push_back({sx, sy, k});
    }
    while(!q.empty())
    {
        Node u = q.front();
        q.pop_front();
        int d = dis[u.x][u.y][u.d];
        for(int k = 0; k < 4; k++)
        {
            int x = u.x + dx[k], y = u.y + dy[k];
            if(x < 1 || x > n || y < 1 || y > m || a[x][y] == '#') continue;
            int w = (u.d != k);
            if(d + w >= dis[x][y][k]) continue;
            dis[x][y][k] = d + w;
            if(w == 0) q.push_front({x, y, k});
            else q.push_back({x, y, k});
        }
    }
    int ans = INF;
    for(int k = 0; k < 4; k++) ans = min(ans, dis[tx][ty][k]);
    return ans == INF ? -1 : ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int sx, sy, tx, ty;
    cin >> n >> m >> sx >> sy >> tx >> ty;
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= m; j++) cin >> a[i][j];
    cout << bfs(sx, sy, tx, ty) << '\n';
}
