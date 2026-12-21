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

    string s;
    cin>>s;

    vector<int>dp(n+1,-1);
    dp[0] = 0;
    for(int i = 0 ;i<n;i++)
    {
        if(dp[i]<0)continue;

        vector<int>cnt(26,0);
        int p = 0;

        for(int j = i;j<n;j++)
        {
            char c = s[j] - 'a';
            cnt[c]++;

            p += cnt[c] == 1 ? 1 :cnt[c]==2 ? -1 : 0;
            if(!p)dp[j+1] = max(dp[i] + 1,dp[j+1]);
        }
    }
    cout<<dp[n]<<endl;

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
