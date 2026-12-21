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
int vis[N];
int n,m;

int bfs()
{
    queue<int>q;
    q.push(n);
    vis[n] = 0;
    while(q.size())
    {
        int v = q.front();
        q.pop();
        if(v==m)return vis[v];
        
        if(v < m&&vis[2*v]==-1)
        {
            q.push(2*v);
            vis[2*v] = vis[v] + 1;
        }

        if(v - 1>=0&&vis[v-1]==-1)
        {
            q.push(v-1);
            vis[v-1] = vis[v] + 1;
        }
    }
    return 0;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    memset(vis,-1,sizeof(vis));
    cin>>n>>m;
    if(n>=m)
    {
        cout<<n - m<<endl;
    }
    else
    cout<<bfs()<<endl;;
}
