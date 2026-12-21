#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<ll,ll> PII;
const ll INF=LLONG_MAX / 4;
const int N=1e4+5;
const int MOD = 10000;
const ll minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
int n,m,b;
vector<ll>f(N);
vector<PII>e[N];
ll d[N];ll v[N];
priority_queue<PII,vector<PII>,greater<PII>>q;//存储{最短距离，点}
bool dijkstra(ll li)
{
    for(int i = 0;i<=n;i++)d[i] = INF;
    for(int i = 0;i<=n;i++)v[i] = 0;
    while (!q.empty()) q.pop();
    d[1] = 0;
    q.push({0, 1});
    while(q.size())
    {
        if (f[1] > li || f[n] > li) return false;

        auto t = q.top();q.pop();
        ll p = t.second;
        
        if(v[p])continue;
        v[p] = 1;
        for(auto [pp,ww]:e[p])
        {
            if(f[pp] > li)continue;
                
            if(d[pp] > d[p] + ww)
            {
                d[pp] = d[p] + ww;
                q.push({d[pp],pp});
            }
        }
    }
    return d[n] != INF && d[n]<=b;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m>>b;
    ll maxx = 0;
    for(int i = 1;i <= n;i++)
    {
        cin>>f[i];
        maxx = max(maxx,f[i]);
    }
    for(int i = 0;i<m;i++)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        e[a].push_back({b,c});
        e[b].push_back({a,c});
    }
    if(!dijkstra(maxx))cout<<"AFK"<<endl;
    else{
        ll l = max(f[1],f[n]);
        ll r = maxx;
        while(l < r)
        {
            ll mid = l + (r - l) / 2;
            if(dijkstra(mid)) r = mid;
            else l = mid + 1;
        }
        cout<<l<<endl;
    }
}
