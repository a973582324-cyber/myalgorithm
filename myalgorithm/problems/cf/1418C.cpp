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

    vector<int>a(n+1,0);

    for(int i = 1;i<=n;i++)cin>>a[i];

    vector<vector<int>>dp(2,vector<int>(n+2,INF));//dp[i][j]表示第j个boss被第i个人打之前所需要的最小跳跃次数

    dp[0][0] = 0;

    for(int i = 0;i<n;i++)
    {
        if(dp[1][i]!=INF)
        {
            dp[0][i+1] = min(dp[1][i],dp[0][i+1]);
            dp[0][i+2] = min(dp[1][i],dp[0][i+2]);
        }
        if(dp[0][i]!=INF)
        {
            int cost = a[i+1]==1?1:0;
            dp[1][i+1] = min(dp[0][i]+cost,dp[1][i+1]);
            cost += a[i+2]==1?1:0;
            dp[1][i+2] = min(dp[0][i]+cost,dp[1][i+2]);
        }
    }
    cout<<min(dp[1][n],dp[0][n])<<endl;;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
    
}
