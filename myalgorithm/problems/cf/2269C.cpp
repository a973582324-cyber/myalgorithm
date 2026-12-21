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
    int n,k;
    cin>>n>>k;
    vector<ll>a(n);
    for(int i = 0;i<n;i++)cin>>a[i];
    int l = k-1,r = n-k;
    ll ans = 0;
    for(int i = l;i<=r;i++)
    {
        ans+=a[i];
    }
    int p = min(l - 1,r);
    for(int i = 0;i<=p;i++)ans+=max(a[i],a[n-i-1]);
    cout<<ans<<endl;
   
}   
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
