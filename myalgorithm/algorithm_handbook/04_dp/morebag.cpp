// 多重背包朴素版，输入 n、容量 m，再读每种物品的体积 v>0、价值 w、数量 s。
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
        int v,s;
        ll w;
        cin>>v>>w>>s;
        for(int j=m;j>=v;j--)
            for(int k=1;k<=s && k<=j/v;k++)
                f[j]=max(f[j],f[j-k*v]+k*w);
    }
    cout<<f[m]<<'\n';
}
