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
    ll n;
    cin>>n;
    vector<ll>h(n);
    vector<ll>ans(n);
    for(int i = 0;i<n;i++)
        cin>>h[i];
    for(int i = 0;i<n;i++)
    {
        vector<ll>max_r(n);
        vector<ll>max_l(n);
        ll cur_max = 0;
        for(int j = 1;j<n;j++)
        {
            int cur = (i+j)%n;
            int pre = (i + j - 1 + n)%n;
            cur_max = max(cur_max,h[pre]);
            max_l[cur] = cur_max;
        }
        cur_max = 0;
        for(int j = 1;j<n;j++)
        {
            int cur = (i-j+n)%n;
            cur_max = max(cur_max,h[cur]);
            max_r[cur] = cur_max;
        }
        ll sum = 0;
        for(int j = 0;j<n;j++)
        {
            if(j!=i)
                sum += min(max_l[j],max_r[j]);
        }
        ans[i] = sum;
    }
    for(int i = 0;i<n;i++)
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
    while(t--)
        solve();
    return 0;
}