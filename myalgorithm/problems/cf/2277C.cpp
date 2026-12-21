#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=5e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
vector<int>e[N];
int dist[N];
void solve()
{
    int n,m;
    cin>>n>>m;
    for(int i = 1;i<=n;i++)
    {
        dist[i] = -1;
        e[i].clear();
    }
    for(int i = 0;i<n-1;i++)
    {
        int u,v;
        cin>>u>>v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    
    queue<int>q;
    dist[n] = 0;
    q.push(n);
    
    while (q.size())
    {
        auto t = q.front();
        q.pop();

        if(t==1)continue;

        for(auto u:e[t])
        {
            if(dist[u]!=-1)continue;
            
            dist[u] = dist[t] + 1;
            q.push(u);
        }
    }
    int ans = dist[1];
    for(int i = 0;i<m;i++)
    {
        int u;
        cin>>u;
        ans = max(ans,dist[u] + 1);
    }
    cout<<ans<<endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
