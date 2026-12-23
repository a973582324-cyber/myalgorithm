// 骑士最短路计数。读入多对棋盘坐标，如 a1 b3，直到 EOF。
// dis 存步数，cnt 存最短路条数。发现另一条等长最短路时只累加 cnt。
#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> PII;
int dis[10][10], cnt[10][10];
int dx[] = {2, 2, 1, -1, -2, -2, 1, -1};
int dy[] = {-1, 1, 2, 2, 1, -1, -2, -2};

void bfs(int sx, int sy)
{
    memset(dis, -1, sizeof dis);
    memset(cnt, 0, sizeof cnt);
    queue<PII> q;
    dis[sx][sy] = 0;
    cnt[sx][sy] = 1;
    q.push({sx, sy});
    while(!q.empty())
    {
        PII u = q.front();
        q.pop();
        int x = u.first, y = u.second;
        for(int k = 0; k < 8; k++)
        {
            int nx = x + dx[k], ny = y + dy[k];
            if(nx < 1 || nx > 8 || ny < 1 || ny > 8) continue;
            if(dis[nx][ny] == -1)
            {
                dis[nx][ny] = dis[x][y] + 1;
                q.push({nx, ny});
            }
            if(dis[nx][ny] == dis[x][y] + 1) cnt[nx][ny] += cnt[x][y];
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b;
    while(cin >> a >> b)
    {
        bfs(a[1] - '0', a[0] - 'a' + 1);
        int x = b[1] - '0', y = b[0] - 'a' + 1;
        cout << "To get from " << a << " to " << b << " takes "
             << dis[x][y] << " knight moves.\n";
    }
}
