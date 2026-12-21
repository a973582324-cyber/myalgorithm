#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e6+5;
const ll MOD = 1e9+7;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
ll fac[N];
ll invfac[N];
ll qpow(ll a,ll b)
{
    ll res = 1;
    while(b)
    {
        if(b&1)res = res * a % MOD;
        a = a * a % MOD;
        b/=2;
    }
    return res;
}
void Init_()
{
    fac[1] = 1;
    for(int i = 2;i<N;i++)
    {
        fac[i] = fac[i-1] * i % MOD;
    }
    invfac[N-1] = qpow(fac[N-1],MOD-2);
    for(int i = N - 1;i>1;i--)
    {
        invfac[i - 1] = invfac[i] * i % MOD;
    }
}
void solve()
{
    ll n,m;
    cin>>n>>m;
    if(n==1&&m==1)cout<<1<<endl;
    else if(n==1||m==1)cout<<2<<endl;
    else cout<<1LL * 4 * fac[n + m - 2]% MOD * invfac[n-1] % MOD * invfac[m-1] % MOD<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    Init_();
    while(t--)solve();
}
