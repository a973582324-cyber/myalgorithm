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
    int n,m;
    cin>>n>>m;
    vector<ll>a(n);
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
    }
    ll ans = LLONG_MIN;
    priority_queue<ll> pq;
    ll cur = 0;
    ll sum = 0;
    for(int i = 0;i<n;i++)
    {
        if(pq.size() == m - 1)
        {
            cur = 1ll * m * a[i] - sum;
            ans = max(ans, cur);
        }
        pq.push(a[i]);
        sum += a[i];
        if(pq.size() > m - 1)
        {
            sum -= pq.top();
            pq.pop();
        }
    }
    cout<<ans<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}