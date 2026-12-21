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

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,k,T;
    cin>>n>>k>>T;
    vector<ll>a(n);
    for(int i = 0;i<n;i++)cin>>a[i];
    sort(a.begin(),a.end());
    ll ans = 0;
    ll r = 0;
    for(ll t:a)
    {
        if(t > T)break;

        if(t>r)ans+=(t - r + k - 1)/k;

        r = t + k;
    }
    if(r<T)ans+=(T - r + k - 1)/k;
    cout<<ans<<endl;
}
