#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    string s;
    cin >> n >> s;
    if (s[0] == '1')
    {
        cout << count(s.begin(), s.end(), '0') << '\n';
        return;
    }
    int ones = 0;
    int dp = 0;
    for (char c : s)
    {
        if (c == '1')
        {
            ones++;
        }
        else
        {
            dp = min(dp + 1, ones);
        }
    }

    cout << dp << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}