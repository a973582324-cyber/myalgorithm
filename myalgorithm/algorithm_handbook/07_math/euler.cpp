// 欧拉函数 phi(n) 是 1..n 中与 n 互质的整数个数，phi(1)=1。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6+5;
int phi[N];

// 试除法求单个欧拉函数，n>=1，时间 O(sqrt(n))，额外空间 O(1)。
ll getPhi(ll n)
{
    ll ans = n;
    for(ll i = 2;i<=n/i;i++)
    {
        if(n%i!=0)continue;
        // 先除后乘，避免中间乘积溢出；每种质因数只贡献一次。
        ans = ans/i*(i-1);
        while(n%i==0)n /= i;
    }
    if(n>1)ans = ans/n*(n-1);
    return ans;
}

// 线性筛求 phi[1..n]，O(n)。phi[i] 尚未被赋值时，i 是质数。
void getPhiTable(int n)
{
    vector<int> prime;
    fill(phi,phi+n+1,0);
    phi[1] = 1;
    for(int i = 2;i<=n;i++)
    {
        if(!phi[i])
        {
            prime.push_back(i);
            phi[i] = i-1;
        }
        for(int p:prime)
        {
            if(1LL*i*p>n)break;
            if(i%p==0)
            {
                // p 已经是 i 的质因数，只提高它的指数。
                phi[i*p] = phi[i]*p;
                break;
            }
            // p 是新增质因数，phi(i*p)=phi(i)*(p-1)。
            phi[i*p] = phi[i]*(p-1);
        }
    }
}

// 输入 10；输出 4，以及 phi[1..10]：1 1 2 2 4 2 6 4 6 4。
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    cout<<getPhi(n)<<'\n';
    getPhiTable(n);
    for(int i = 1;i<=n;i++)cout<<phi[i]<<(i==n?'\n':' ');
    return 0;
}
