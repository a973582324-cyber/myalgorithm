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

    string s;
    cin>>s;

    int z = 0;
    for(int i = 0;i<n;i++)
    {
        if(s[i] == '0')z++;
    }
    int x = n-z;

    z = min(max(z,x)+k,n);

    x = n - z;
    ll ans = 1LL*x*(x+1)/2 + 1LL*z*(z+1)/2+1;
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
