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
    cin>>n;
    
    int x = 0;
    
    for(int i = 1;i<=n;i++)x^=i;
    
    int p = 1;

    while(p*2<=n)p*=2;

    
    vector<int>ans(n+1,0);
    
    for(int u = p;u>=1;u/=2)
    {
        if((x&(u*2))==0)
        {
            ans[u] = 1;
            x^=u;
            x^=(2*u);
        }
    }
    for(int i = 1;i<=n;i++)
    {
        cout<<ans[i]<<' ';
    }
    cout<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
