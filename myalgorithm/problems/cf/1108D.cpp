#include<bits/stdc++.h>
using namespace std;

const int INF = 0x3f3f3f3f;

int main()
{
    int n;
    string s;
    cin >> n >> s;

    string color = "RGB";

    vector<vector<int>> dp(3, vector<int>(n, INF));
    vector<vector<int>> pre(3, vector<int>(n, -1));

    for(int c = 0; c < 3; c++)
        dp[c][0] = (s[0] != color[c]);

    for(int i = 1; i < n; i++)
    {
        for(int c = 0; c < 3; c++) // 当前颜色
        {
            for(int p = 0; p < 3; p++) // 前一个颜色
            {
                if(p == c) continue;

                int cost = dp[p][i-1] + (s[i] != color[c]);

                if(cost < dp[c][i])
                {
                    dp[c][i] = cost;
                    pre[c][i] = p;
                }
            }
        }
    }

    // 寻找最优结尾颜色
    int c = 0;
    for(int k = 1; k < 3; k++)
        if(dp[k][n-1] < dp[c][n-1])
            c = k;

    cout << dp[c][n-1] << '\n';

    // 还原方案
    string ans = s;

    for(int i = n-1; i >= 0; i--)
    {
        ans[i] = color[c];
        c = pre[c][i];
    }

    cout << ans << '\n';
}