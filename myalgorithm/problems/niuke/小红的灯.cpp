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
vector<int>spf(N+1,-1);
vector<int>primes;

void Init()
{    
    for(int i = 2;i<=N;i++)
    {
        if(spf[i] == -1)
        {
            primes.push_back(i);
            spf[i] = i;
        }
        for(auto p:primes)
        {
            if(p>spf[i]||i*p>N)break;
                spf[i*p] = p;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    Init();
    
    int n;
    cin>>n;
    vector<int>a(n+1,1);
    for(int i = 2;i<=n;i++)
    {
        if(spf[i]>3)continue;
        int t = i;
        for (long long p = 2; p <= 3; p++)
        {
            if (t % p == 0)
            {
                while (t % p == 0)
                {
                    t /= p;
                }
            }
        }

        if (t > 1)continue;
        else{
            for(int j = i;j<=n;j+=i)
            {
                a[j] = (a[j]+1)%2;
            }
        }
    }
    int ans = 0;
    for(int i = 1;i<=n;i++)
    {
        if(a[i] == 1)ans++;
    }
    cout<<ans<<endl;
}
