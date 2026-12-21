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
    int k,m,n;
    cin>>k>>m>>n;

    vector<ll>pre(n+1,0);
    for(int i = 1;i<=n;i++)
    {
        ll a;
        cin>>a;
        
        pre[i] = pre[i-1] + a;
    }
    ll l = 0,r = 1LL * k * m;
    for(int i = 1;i<=n;i++)
    {
        ll res;
        cin>>res;

        k++;
        l = max(l,res * k - pre[i]);
        r = min(r,(res+1) * k - pre[i] - 1);
        
    }
     cout << (l <= r ? r - l + 1 : 0) << endl;
}