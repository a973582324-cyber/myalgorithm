#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
//首先用字符串数组读入所有的格子并数出所有的*k个，然后根据坐标用dijkstra/bfs得到起点到每个*的最短距离，
//然后判断是这个最短路径是dist还是k-dist,现在我无法实现的就是dijkstra的实现可能要开大数组，然后这个判断逻辑我可能有点写不出来
//解决方法：就是从第一个点开始只让其向右边走，给这些点上编号，形成一个环，计算这两个点在环上的距离

void solve()
{
    int n,m;
    cin>>n>>m;
    
    vector<string>s(n);
    
    int sx = -1,sy = -1,cnt = 0;
    for(int i = 0;i<n;i++)
    {
        cin>>s[i];
        for(int j = 0;j<m;j++)
        {
            if(s[i][j]=='*')
            {
                cnt++;
                if(sx==-1)
                {
                    sx = i;
                    sy = j;
                }
            }
        }
    }

    int x1,x2,y1,y2;
    cin>>x1>>y1>>x2>>y2;

    x1--;x2--;y1--;y2--;
    
    int dx[4] = {0,1,0,-1};
    int dy[4] = {1,0,-1,0};

    queue<PII>q;
    vector<vector<int>> dist(n, vector<int>(m, -1));

    q.push({sx,sy});
    dist[sx][sy] = 0;
    
    while(q.size())
    {
        auto [xx,yy] = q.front();
        q.pop();

        for(int i = 0;i<4;i++)
        {

            if(xx == sx &&yy == sy&&i!=0)continue;

            int nx = dx[i] + xx;
            int ny = dy[i] + yy;
            
            if(nx>=n||ny>=m||nx<0||ny<0)continue;
            if(s[nx][ny] !='*'||dist[nx][ny]!=-1)continue;

            dist[nx][ny] = dist[xx][yy]+1;
            q.push({nx,ny});
        }
    }
    cout<<(dist[x2][y2]-dist[x1][y1]+cnt)%cnt<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
