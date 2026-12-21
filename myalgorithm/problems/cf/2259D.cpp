#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);
    int cnt0 = 0;

    for (int &x : a)
    {
        cin >> x;

        if (x == 0)
        {
            cnt0++;
        }
    }

    // 恰好一个 0 时无解
    if (cnt0 == 1)
    {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";

    string ans(n, 'A');

    // 没有 0：三个集合的 MEX 都是 0
    if (cnt0 == 0)
    {
        cout << ans << '\n';
        return;
    }

    // 至少有两个 0
    bool firstZero = true;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            if (firstZero)
            {
                ans[i] = 'A';
                firstZero = false;
            }
            else
            {
                ans[i] = 'B';
            }
        }
        else
        {
            ans[i] = 'C';
        }
    }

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