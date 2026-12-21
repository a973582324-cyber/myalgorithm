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
void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int>du(n+1,0);
    for(int i = 0;i<m;i++)
    {
            int u,v;
            cin>>u>>v;
            du[u]++;
            du[v]++;
    }   
    int mx = 0; 
    for(int i = 1;i<=n;i++)
    {
        if(du[i] == 0)
        {
            cout<<"Brain Melt"<<endl;
            return;
        }
        mx = max(du[i],mx);
    }
    if(mx ==n - 1 && m == n - 1)
    {
        cout<<2<<endl;
    }
    else cout<<"Many"<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
