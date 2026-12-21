#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,ll> PIL;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    int n;
    int x;
    cin>>n>>x;
    vector<PIL>facs;
    int y = x;
    for(int i = 2;1LL * i * i <= y;i++)
    {
        if(y % i!=0)continue;
        
        facs.push_back({i,0});
        while(y % i == 0)y /= i;
    }
    if(y > 1)facs.push_back({y,0});
    vector<int>a(n);
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        for(int j = 0;j<facs.size();j++)
        {
            if(a[i] % facs[j].first == 0)facs[j].second+=a[i];
        }
    }
    if(x==1)
    {
        cout<<0<<endl;
        return;
    }
    ll ans = 0;
    for(int i = 0;i<facs.size();i++)
    {
        ans = max(facs[i].second,ans);
    }
    cout<<ans<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
        solve();
}