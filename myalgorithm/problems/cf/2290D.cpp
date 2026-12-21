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
    int n;
    string s;
    cin >> n >> s;

    bool need[26] = {};

    for (int i = 0; i < n / 2; ++i)
    {
        int low = min(s[i], s[n - 1 - i]) - 'a';
        int high = max(s[i], s[n - 1 - i]) - 'a';

        for (int x = low + 1; x <= high; ++x)
            need[x] = true;
    }

    int ans = 0;
    for (int x = 1; x < 26; ++x)
    {
        if (need[x])
            ++ans;
    }

    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
