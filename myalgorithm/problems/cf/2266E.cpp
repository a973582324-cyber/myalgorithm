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
void inint(ll n,vector<ll>&primes,vector<ll>&spf)
{
    for(ll i = 2;i<=n;i++)
    {
        if(spf[i] == 0)
        {
            spf[i] = i;
            primes.push_back(i);
        }
        for(auto p:primes)
        {
            if(p > spf[i]||1LL * i * p > n)break;
            spf[i*p] = p;
        }
    }
}
void solve()
{
    int n,k;
    cin>>n>>k;
    vector<ll>a(n);
    ll maxx = 0;
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        maxx = max(a[i],maxx);
    }
    vector<ll>primes;
    vector<ll>spf(maxx+1,0);
    inint(maxx,primes,spf);
    vector<ll>dp(maxx+1,0);
    for(ll i = k + 1;i<=maxx;i++)
    {
        dp[i] = INF;
        int x = i;
        while(x > 1)
        {
            int p = spf[x];
            dp[i] = min(dp[i], 1LL + 1LL * p * dp[i / p]);
            while(x%p==0)
                x/=p;
        }
    }
    ll ans = 0;
    for(int i = 0;i<n;i++)
    {
        ans += dp[a[i]];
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