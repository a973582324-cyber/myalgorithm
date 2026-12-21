#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 998244353;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
ll f(ll n) {
    if(n<=1)return n;
    if(n==2)return 3;

    int k = 63-__builtin_clzll(n+1);//找到下界所对应的指数（操作次数）
    
    ll p = 1LL<<k;//下界指数对应的数值

    if(p - 1==n)return k;

    ll ov =  k + 1 + (2 * p - 1 - n);
    ll re = k + 1 + f(n - p + 2);

    return min(ov,re);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        ll l, r;
        cin >> l >> r;

        ll ans = 0;
        for (ll n = l; n <= r; n++) {
            ans = (ans + f(n)) % MOD;
        }

        cout << ans << '\n';
    }
}