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


void solve()
{
    int n;
    cin>>n;
    
    vector<ll>sizes(n+1);

    for(int i = 1;i<=n;i++)cin>>sizes[i];

    vector<ll>dp(n+1,1);

    for(int i = 1;i<=n;i++)
        for(int j = i*2;j<=n;j+=i)
            if(sizes[j]>sizes[i])dp[j] = max(dp[j],dp[i]+1);

    ll ans = 0;
    for(int i = 1;i<=n;i++)ans = max(ans,dp[i]);
    cout<<ans<<endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--)solve();
}
