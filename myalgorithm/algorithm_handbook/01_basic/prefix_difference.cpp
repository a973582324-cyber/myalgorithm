// 输入 n m q、原数组，先做 m 次区间加 (l r x)，再回答 q 次区间和 (l r)。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
ll a[N], d[N], s[N];

void add(int l, int r, ll x)
{
    d[l] += x;
    d[r + 1] -= x;
}

ll query(int l, int r)
{
    return s[r] - s[l - 1];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, q;
    cin >> n >> m >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    while(m--)
    {
        int l, r;
        ll x;
        cin >> l >> r >> x;
        add(l, r, x);
    }
    for(int i = 1; i <= n; i++)
    {
        d[i] += d[i - 1]; // 位置 i 收到的总增量
        s[i] = s[i - 1] + a[i] + d[i];
    }
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        cout << query(l, r) << '\n';
    }
}
