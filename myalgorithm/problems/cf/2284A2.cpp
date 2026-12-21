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
    cin >> n;

    int count[25] = {};
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        ++count[a];
    }

    ll x = 0, y = 0;
    for (int a = 24; a >= 0; --a) {
        ll step = 1LL << a;
        for (int i = 0; i < count[a]; ++i) {
            if (x <= y) {
                x += step;
            } else {
                y += step;
            }
        }
    }

    cout << x * y <<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
