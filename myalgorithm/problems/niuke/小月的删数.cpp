#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,ll> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INT_MAX;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<ll>a(n);
    unordered_map<int,vector<int>>poss;
    vector<ll>s(n+1,0);
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        s[i + 1] = s[i] + (((i + 1) & 1) ? a[i] : -a[i]);
        poss[a[i]].push_back(i + 1);
    }
    ll ans = LONG_LONG_MAX;
    for (auto &[v,pos] : poss)
    {
        ll cur = 0;
        int jud = 1;
        int last = 0;
        for(auto p :pos){
            cur += 1LL * jud * (s[p - 1] - s[last]);
            jud = -jud;
            last = p;
        }
        cur += jud * (s[n] - s[last]);
        ans = min(ans, abs(cur));
    }
    cout<<ans<<endl;

}
