// 线性筛 O(n)，primes 存质数，spf[i] 存 i 的最小质因数。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6+5;
int spf[N];
vector<int> primes;

void linear_sieve(int n)
{
    primes.clear();
    fill(spf,spf+n+1,0);
    for(int i = 2;i<=n;i++)
    {
        if(!spf[i])
        {
            spf[i] = i;
            primes.push_back(i);
        }
        for(int p:primes)
        {
            if(p>spf[i] || 1LL*i*p>n)break;
            spf[i*p] = p;
        }
    }
}

// 分段筛 [l,r]，0 <= l <= r <= INT_MAX。只开区间长度的标记数组。
vector<int> segmented_sieve(int l,int r)
{
    linear_sieve((int)sqrt(r));
    vector<bool> isPrime(1LL*r-l+1,true);
    for(int p:primes)
    {
        // 从区间中第一个不小于 p*p 的倍数开始，保留 p 本身。
        ll start = max(1LL*p*p,(1LL*l+p-1)/p*p);
        for(ll x = start;x<=r;x+=p)isPrime[x-l] = false;
    }
    vector<int> ans;
    for(ll x = max(2,l);x<=r;x++)
        if(isPrime[x-l])ans.push_back((int)x);
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l,r;
    cin>>l>>r;
    vector<int> ans = segmented_sieve(l,r);
    for(int i = 0;i<(int)ans.size();i++)
        cout<<(i==0?"":" ")<<ans[i];
    cout<<'\n';
}
