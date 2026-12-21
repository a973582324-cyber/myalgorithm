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

    vector<int> a(n);
    for (int& x : a) {
        cin >> x;
    }

    sort(a.begin(), a.end());

    int maxCount = count(a.begin(), a.end(), a.back());
    if (k < maxCount) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    int split = n - k;
    for (int i = split; i < n; ++i) {
        cout << a[i] << ' ';
    }
    for (int i = split - 1; i >= 0; --i) {
        cout << a[i] << ' ';
    }
    cout << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
