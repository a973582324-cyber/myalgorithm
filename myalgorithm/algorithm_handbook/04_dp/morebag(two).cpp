// 多重背包二进制拆分，输入 n、容量 m，再读每种物品的体积 v>0、价值 w、数量 s。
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
        s=min(s,m/v);
        // 每包当成一件 01 物品。例如 13 件拆成 1、2、4、6。
        for(ll k=1;s>0;k*=2)
        {
            int cnt=min(k,1LL*s);
            s-=cnt;
            for(int j=m;j>=cnt*v;j--)
                f[j]=max(f[j],f[j-cnt*v]+cnt*w);
        }
    }
    cout<<f[m]<<'\n';
}
