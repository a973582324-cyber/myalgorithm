#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve()
{
    int n;
    ll m;
    cin >> n >> m;

    ll ans = 0;
    ll lastTime = 0;
    int lastSide = 0;

    for (int i = 0; i < n; i++)
    {
        ll currentTime;
        int currentSide;

        cin >> currentTime >> currentSide;

        ll duration = currentTime - lastTime;

        if (duration % 2 == (lastSide != currentSide))
        {
            ans += duration;
        }
        else
        {
            ans += duration - 1;
        }

        lastTime = currentTime;
        lastSide = currentSide;
    }

    ans += m - lastTime;

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}