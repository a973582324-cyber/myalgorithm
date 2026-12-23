// 完全背包，输入物品种数 n、容量 m，再读每种物品的体积 v>0 和价值 w。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<ll> f(m+1);
    for(int i=1;i<=n;i++)
    {
        int v;
        ll w;
        cin>>v>>w;
        // 正序，允许在 f[j-v] 的基础上再取一件同种物品。
        for(int j=v;j<=m;j++)
            f[j]=max(f[j],f[j-v]+w);
    }
    cout<<f[m]<<'\n';
}
