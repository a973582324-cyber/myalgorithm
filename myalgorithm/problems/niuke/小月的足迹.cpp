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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,s;
    cin>>n>>m>>s;

    vector<vector<int>>e(n+1);
    
    for(int i = 0;i<m;i++)
    {
        int u,v;
        cin>>u>>v;

        e[u].push_back(v);
    }
    

    vector<int>vis(n+1,0);

    queue<int>q;
    q.push(s);
    int ans = 1;

    vis[s] = 1;

    while(q.size())
    {
        int u = q.front();
        q.pop();

        for(auto v:e[u])
        {
            if(vis[v])continue;
            
            q.push(v);

            vis[v] = 1;
            ans++;
        }
    }
    cout<<ans<<endl;
}
