#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=1e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
int f[N];
int vis[N];
void init(int n)
{
    for(int i = 0;i<=n;i++)
    {
        f[i] = i;
        vis[i] = 0;
    }
}
void unit(int x,int y)
{
    f[x] = y;
}
void solve()
{
    int n;
    cin>>n;
    init(n);
    int a;
    for(int i = 2;i<=n;i++)
    {
        cin>>a;
        unit(i,a);
    }
    int m;
    cin>>m;
    ll ans = 0;
    vector<int>ne(n+1,0);
    vector<int>ans1;
    for(int i = 0;i<m;i++)
    {
        cin>>a;
        ne[a] = 1;
    }
    for(int i = 2;i<=n;i++)
    {
        int j = i;
        while(!vis[j]&&ne[j])
        {
            ans++;
            vis[j] = 1;
            ans1.push_back(j);
            j = f[j];
            if(j==1)break;
        }
    }
    cout<<ans<<' ';
    for(auto &b:ans1)
    {
        cout<<b<<' ';
    }
    cout<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}