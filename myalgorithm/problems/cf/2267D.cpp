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
void solve() {
    int n;
    cin >> n;

    vector<int> parity(n + 1);
    for (int i = 1; i <= n; ++i) {
        int x;
        cin >> x;
        parity[x] = i & 1;
    }

    int l = 1, r = n;
    for (int x = 1; x <= n; ++x) {
        if ((l & 1) == parity[x]) {
            ++l;
        } else if ((r & 1) == parity[x]) {
            --r;
        } else {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
