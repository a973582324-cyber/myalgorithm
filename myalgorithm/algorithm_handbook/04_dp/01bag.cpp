// 01 背包，输入 n 件物品、容量 m，再读每件物品的体积 v 和价值 w。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<ll> f(m+1); // f[j] 为总容量不超过 j 的最大价值。
    for(int i=1;i<=n;i++)
    {
        int v;
        ll w;
        cin>>v>>w;
        // 倒序，f[j-v] 还没用过本件物品。
        for(int j=m;j>=v;j--)
            f[j]=max(f[j],f[j-v]+w);
    }
    cout<<f[m]<<'\n';
}
