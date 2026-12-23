// 砍树：输入 n、需要的木材长度和 n 个树高，求最高可行切割高度。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 5;
int n, h[N];
ll need;

bool check(ll x)
{
    ll sum = 0;
    for(int i = 1; i <= n; i++)
        if(h[i] > x) sum += h[i] - x;
    return sum >= need;
}

// 先真后假，找最后一个真。非负范围内无解返回 -1。
ll lastTrue(ll l, ll r)
{
    ll ans = -1;
    while(l <= r)
    {
        ll mid = l + (r - l) / 2;
        if(check(mid)) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}

// 先假后真时用这个版本。按题意改 check，砍树题用上面的 lastTrue。
ll firstTrue(ll l, ll r)
{
    ll ans = -1;
    while(l <= r)
    {
        ll mid = l + (r - l) / 2;
        if(check(mid)) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> need;
    int mx = 0;
    for(int i = 1; i <= n; i++)
    {
        cin >> h[i];
        mx = max(mx, h[i]);
    }
    cout << lastTrue(0, mx) << '\n';
}
