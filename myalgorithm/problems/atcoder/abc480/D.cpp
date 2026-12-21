#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<ll> S(n + 1, 0);
    vector<ll> P(n + 1, 0);

    for (int i = 1; i <= n; i++)
    {
        ll x;
        cin >> x;

        S[i] = S[i - 1] + x;
        P[i] = P[i - 1] + S[i];
    }

    auto F = [&](ll x) -> ll
    {
        int l = 0, r = n;

        // 找最大的 t，使 t * (t + 1) / 2 <= x
        while (l < r)
        {
            int mid = l + (r - l + 1) / 2;
            ll len = 1LL * mid * (mid + 1) / 2;

            if (len <= x)
                l = mid;
            else
                r = mid - 1;
        }

        int t = l;
        ll d = x - 1LL * t * (t + 1) / 2;

        return P[t] + S[d];
    };

    while (m--)
    {
        ll l, r;
        cin >> l >> r;

        cout << F(r) - F(l - 1) << '\n';
    }
}