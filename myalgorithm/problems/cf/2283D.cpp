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
bool check(int k,int x,vector<vector<int>>&e)
{
    int n = (int)e.size()-1;
    
    vector<int>p(n+1,-1);
    vector<int>stk;

    p[x] = 0;
    stk.push_back(x);

    while(stk.size())
    {
        int u = stk.back();
        stk.pop_back();

        for(auto v:e[u])
        {
            if(p[v]!=-1)continue;

            if(u==x)p[v] = v;
            else{
                p[v] = p[u];
            }
            stk.push_back(v);
        }
    }
    for(int i = 1;i<=n;i++)
    {
        int v = k-i;
        if(v<=n&&v>=1&&i<v&&p[i]!=p[v])
        {
            return true;
        }
    }
    return false;
}

void solve()
{
    int n;
    cin>>n;
    vector<vector<int>>edge(n+1);
    for(int i = 0;i<n-1;i++)
    {
        int u,v;
        cin>>u>>v;
        edge[u].push_back(v);
        edge[v].push_back(u);
    }
    if(n%2==0)cout<<n+1<<endl;
    else{
        int ans = n;
        if(check(n,n,edge)){
            ans = n;
        }else if(check(n+1,(n+1)/2,edge)){
            ans = n+1;
        }
        else if(check(n+2,1,edge)){
            ans = n+2;
        }
        cout<<ans<<endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
