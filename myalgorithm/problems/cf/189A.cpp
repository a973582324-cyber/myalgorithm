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

    int n, a, b, c;
    cin >> n >> a >> b >> c;

    vector<int> num = {a, b, c};

    const int NEG = -0x3f3f3f3f;
    vector<int> dp(n + 1, NEG);

    dp[0] = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i >= num[j] && dp[i - num[j]] != NEG)
            {
                dp[i] = max(dp[i], dp[i - num[j]] + 1);
            }
        }
    }

    cout << dp[n] << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    solve();
}
