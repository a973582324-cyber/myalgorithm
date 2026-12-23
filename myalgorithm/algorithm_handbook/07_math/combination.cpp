// 阶乘逆元求组合数。MOD 为质数，先用最大 n 初始化，n < N 且 n < MOD。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6+5;
const ll MOD = 1000000007;
ll fact[N],invFact[N];

ll quickPower(ll a,ll b)
{
    ll ans = 1;
    while(b)
    {
        if(b&1)ans = ans*a%MOD;
        a = a*a%MOD;
        b >>= 1;
    }
    return ans;
}

void init(int n)
{
    fact[0] = 1;
    for(int i = 1;i<=n;i++)fact[i] = fact[i-1]*i%MOD;
    invFact[n] = quickPower(fact[n],MOD-2);
    // 由 i!=i*(i-1)!，得到 invFact[i-1]=invFact[i]*i。
    for(int i = n;i>=1;i--)invFact[i-1] = invFact[i]*i%MOD;
}

// C(n,k)，单次查询 O(1)。
ll combination(int n,int k)
{
    if(k<0||k>n)return 0;
    return fact[n]*invFact[k]%MOD*invFact[n-k]%MOD;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    cin>>n>>k;
    init(n);
    cout<<combination(n,k)<<'\n';
    return 0;
}
