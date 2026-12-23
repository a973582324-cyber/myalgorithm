// 数论模板：快速幂、埃氏筛和扩展欧几里得算法。
// quickPower 在 O(log b) 内计算模幂；exgcd 同时求 gcd 与一组贝祖系数。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll quickPower(ll a,ll b,ll mod)
{
    // b >= 0，mod > 0。大模数的乘法先转 __int128。
    ll ans = 1 % mod;
    a %= mod;
    if(a<0)a += mod;
    while(b)
    {
        if(b&1)ans = (__int128)ans*a%mod;
        a = (__int128)a*a%mod;
        b >>= 1;
    }
    return ans;
}

//埃氏筛，时间复杂度O(n log log n)
vector<int> getPrime(int n)
{
    if(n<2)return {};
    vector<bool>isPrime(n+1,true);
    vector<int>prime;
    isPrime[0] = isPrime[1] = false;
    for(int i = 2;i<=n;i++)
    {
        if(!isPrime[i])continue;
        prime.push_back(i);
        for(ll j = 1LL*i*i;j<=n;j+=i)isPrime[j] = false;
    }
    return prime;
}

ll exgcd(ll a,ll b,ll&x,ll&y)
{
    if(b==0){x = 1;y = 0;return a;}
    ll x1,y1;
    ll gcd = exgcd(b,a%b,x1,y1);
    x = y1;
    y = x1-a/b*y1;
    return gcd;
}

int main()
{
    ll a,b,mod;
    cin>>a>>b>>mod;
    cout<<quickPower(a,b,mod)<<'\n';
}
