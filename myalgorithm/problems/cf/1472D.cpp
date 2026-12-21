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

void solve()
{
    int n;
    cin>>n;

    vector<ll>a(n+1,INF);

    for(int i = 1;i<=n;i++)cin>>a[i];

    sort(a.rbegin(),a.rend());

    vector<vector<ll>>dp;
    dp.push_back(vector<ll>(n+1,0));
    dp.push_back(vector<ll>(n+1,0));

    dp[0][0] = dp[1][0] = 0;
    
    for(int i = 1;i<=n;i++)
    {
        if(i%2==1)
        {
            dp[0][i] = a[i]%2==0?dp[0][i-1]+a[i]:dp[0][i-1];
            dp[1][i] = dp[1][i-1];
        }else{
            dp[1][i] = a[i]%2==1?dp[1][i-1]+a[i]:dp[1][i-1];
            dp[0][i] = dp[0][i-1];
        }
    }
    if(dp[0][n] == dp[1][n])cout<<"Tie"<<endl;
    else{
        cout<<(dp[0][n]>dp[1][n]? "Alice":"Bob")<<endl; 
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
