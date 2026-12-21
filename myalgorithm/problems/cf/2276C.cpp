#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    int n, k;
    cin >> n >> k;

    vector<int> p(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        long long x;
        cin >> x;
        p[i] = (p[i - 1] + x) % k;
    }

    vector<int> cnt(k, 0);
    long long ans = 0;

    for (int r = k + 1; r <= n; r++)
    {
        cnt[p[r - k - 1]]++;
        ans += cnt[p[r]];
    }

    cout << ans << endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
