#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 998244353;

void solve()
{
    int n;
    cin >> n;

    vector<ll> b(n);
    for (ll &x : b) cin >> x;
    sort(b.begin(), b.end());

    vector<ll> sum(n + 1, 0);
    for (int i = n - 1; i >= 0; i--)
    {
        sum[i] = (sum[i + 1] + b[i]) % MOD;
    }

    // pre[i]：下标 0 到 i-1 的父亲选择数之积
    vector<ll> pre(n, 1);
    for (int i = 0; i < n - 1; i++)
    {
        pre[i + 1] = pre[i] * (n - i - 1) % MOD;
    }

    // suf[i]：下标 i 到 n-2 的父亲选择数之积
    vector<ll> suf(n, 1);
    for (int i = n - 2; i >= 0; i--)
    {
        suf[i] = suf[i + 1] * (n - i - 1) % MOD;
    }

    ll ans = 0;

    for (int i = 0; i < n - 1; i++)
    {
        ll ways = pre[i] * suf[i + 1] % MOD;

        ll edgeSum =
            (sum[i + 1] - (n - i - 1) * b[i] % MOD + MOD) % MOD;

        ans = (ans + ways * edgeSum) % MOD;
    }

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}