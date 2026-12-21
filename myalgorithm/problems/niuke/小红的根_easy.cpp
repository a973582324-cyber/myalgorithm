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
vector<int>e[N];
vector<int>pre(N,-1);
int count(int s,int b,int n)
{
    vector<int> vis(n + 1, 0);
    queue<int> q;

    vis[b] = vis[s] = 1;
    q.push(s);
    
    int res = 0;

    while(q.size())
    {
        int v = q.front();
        q.pop();
        
        res++;

        for (int u : e[v])
        {
            if (vis[u]) continue;

            vis[u] = 1;
            q.push(u);
        }
    }
    return res;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin>>n>>k;

    for(int i = 0;i<n-1;i++)
    {
        int u,v;
        cin>>u>>v;

        e[u].push_back(v);
        e[v].push_back(u);
    }
    int op;
    cin>>op;
    
    int s,t;
    cin>>s>>t;
    
    queue<int>q;
    q.push(s);
    pre[s] = 0;
    
    while(q.size())
    {
        int v = q.front();
        q.pop();

        if(v == t)break;
        for(auto u:e[v])
        {
            if(pre[u]!=-1)continue;
            
            pre[u] = v;
            q.push(u);
        }
    }
    int f = t;
    while(pre[f]!=s)f = pre[f];

    int a = count(s,f,n);
    if(op==1)cout<<a<<endl;
    else{
        int b = count(t,pre[t],n);
        cout<<n-a-b<<endl;
    }
}
