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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;

    vector<int>a(n+1);

    vector<vector<int>>dp(3,vector<int>(n+1,-INF));
    for(int i = 1;i<=n;i++)
        cin>>a[i];

    dp[0][0] = 0;
    
    for(int i = 1;i<=n;i++)
    {
        dp[0][i] = max({
        dp[0][i-1],
        dp[1][i-1],
        dp[2][i-1]
        });
        if(a[i] == 2 || a[i] == 3)
        {
            dp[2][i] = max(dp[0][i-1],
            dp[1][i-1]) + 1;
        }
        if(a[i] == 1 || a[i] == 3)
        {
            dp[1][i] = max(dp[0][i-1],
            dp[2][i-1]) + 1;
        }

    }
    int ans = max({
        dp[0][n],
        dp[1][n],
        dp[2][n]
    });

    cout << n - ans << endl;
}
