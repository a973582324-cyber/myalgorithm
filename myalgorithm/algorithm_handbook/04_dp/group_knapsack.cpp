// n 组物品，容量 m。每组先读物品数 s，接着读 s 对体积和价值。
// 每组最多选一件，体积允许为 0。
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
        int s;
        cin>>s;
        vector<int> v(s+1);
        vector<ll> w(s+1);
        for(int k=1;k<=s;k++) cin>>v[k]>>w[k];

        for(int j=m;j>=0;j--)
        {
            // 枚举完本组再写回，防止体积为 0 时重复选取。
            ll best=f[j];
            for(int k=1;k<=s;k++)
                if(v[k]<=j) best=max(best,f[j-v[k]]+w[k]);
            f[j]=best;
        }
    }
    cout<<f[m]<<'\n';
}
