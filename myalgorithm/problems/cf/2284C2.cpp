#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
const int mm = 200000;
vector<int>isPrime(200005,1);
vector<int> primes;

void Init()
{
    isPrime[0] = isPrime[1] = 0;
    for(int i = 2;i*i<=mm;i++)
    {
        if(isPrime[i])
        {
            for(int j = i*i;j<=mm;j+=i)
            {
                isPrime[j] = 0;
            }
        }
    }
    int pre = 0;
    for(int i = 2;i<=mm;i++)
    {
        if(isPrime[i]){
            pre = i;
            primes.push_back(i);
        }

    }
}

void solve()
{
    int a,b;
    cin>>a>>b;
    if(gcd(a,b)==1)
    {
        cout<<1<<endl;
        cout<<b-a<<endl;
    }else if(a==b){
        cout<<0<<endl;
    }
    else{
        auto p = upper_bound(primes.begin(),primes.end(),a);

        for(int check = 0;check<10&&*p<b;p++,check++)
        {
            if(b%*p!=0)
            {
                cout<<2<<endl;
                cout<<*p-a<<' '<<b-*p<<endl;
                return;
            }
        }
        int d = b-a;
        vector<int>dp(d+1,d+1);
        vector<int>pre(d+1,-1);
        dp[0] = 0;
        for(int i = 1;i<=d;i++)
        {
            for(int j = 0;j<i;j++)
            {
                if(dp[j]+1<dp[i]&&gcd(a+i,a+j)==1)
                {
                    dp[i] = dp[j]+1;

                    pre[i] = j;
                }
            }
        }
        cout<<dp[d]<<endl;
        vector<int>ans;
        for(int i = d;pre[i]!=-1;i = pre[i])
        {
            ans.push_back(i-pre[i]);
        }
        reverse(ans.begin(),ans.end());
        for(int i = 0;i<ans.size();i++)
        {
            cout<<ans[i]<<' ';
        }
        cout<<endl;
    }
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Init();

    int t;
    cin>>t;
    while(t--)solve();
}
