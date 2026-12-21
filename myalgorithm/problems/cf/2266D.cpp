#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    int n;
    cin >> n;
    vector<ll> c(n);
    for (int i = 1; i <= n; i++)
    {
        ll a;
        cin >> a;
        c[i - 1] = a - i;
    }
    sort(c.begin(), c.end());
    int ans = 1;
    int len = 1;
    for (int i = 1; i < n; i++)
    {
        if (c[i] == c[i - 1])
        {
            continue;
        }
        if (c[i] == c[i - 1] + 1)
        {
            len++;
        }
        else
        {
            len = 1;
        }
        ans = max(ans, len);
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
        solve();
}