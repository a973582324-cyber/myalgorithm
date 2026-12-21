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
    int n, k;
    cin >> n >> k;

    vector<int> cnt(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        cnt[x]++;
    }

    bool ok = false;
    int previous = -1;

    for (int x = 1; x <= n; x++)
    {
        if (cnt[x] == 0) continue;

        if (cnt[x] % 2 == 0) ok = true;
        if (previous != -1 && x - previous <= k) ok = true;

        previous = x;
    }

    cout << (ok ? "YES" : "NO") << '\n';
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