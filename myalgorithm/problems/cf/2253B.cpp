#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> color;
    vector<int> cnt;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        if (color.empty() || color.back() != x)
        {
            color.push_back(x);
            cnt.push_back(1);
        }
        else
        {
            cnt.back()++;
        }
    }

    int blocks = color.size();

    for (int i = 0; i + 1 < blocks; i++)
    {
        if (cnt[i] >= 2 && cnt[i + 1] >= 2)
        {
            cout << blocks + 2 << '\n';
            return;
        }
    }

    for (int i = 0; i < blocks; i++)
    {
        if (cnt[i] < 2)
        {
            continue;
        }

        bool canSwapRight =
            i + 1 < blocks &&
            (i + 2 >= blocks || color[i] != color[i + 2]);

        bool canSwapLeft =
            i - 1 >= 0 &&
            (i - 2 < 0 || color[i] != color[i - 2]);

        if (canSwapRight || canSwapLeft)
        {
            cout << blocks + 1 << '\n';
            return;
        }
    }

    cout << blocks << '\n';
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