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
ll dp[2][N];
ll high[2][N];

void solve()
{
    int n;
    cin>>n;

    for(int i = 0;i<2;i++)
    {
        for(int j = 0;j<n;j++)
        {
            int a;
            cin>>a;
            
            high[i][j] = a;
        }
    }

    dp[0][0] = high[0][0];
    dp[1][0] = high[1][0];
    for(int i = 1;i<n;i++)
    {
        dp[0][i] = 0;
        dp[1][i] = 0;
    }

    for(int i = 1;i<n;i++)
    {
        for(int c = 0;c<=1;c++)
        {
            int add = (c+1)%2;
            dp[c][i] = max(dp[c][i-1],dp[add][i-1] + high[c][i]);
        }
    }
    cout<<max(dp[0][n-1],dp[1][n-1])<<endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
