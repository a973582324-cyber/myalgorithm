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
    vector<int>a(n+1,0);
    vector<int>cnt(n+1,0);
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
        cnt[a[i]]++;
    }

    for(int i = 0;i<=n;i++)
    {
        if(cnt[i] == 0)
        {
            a[0] = i;
            break;
        }
    }
    vector<int>ans(n+1,0);
    int st = ((1 - k%(n+1)) + n+1)%(n+1);
    for(int i = 1,t = st;i<=n;i++,t = (t+1)%(n+1))
    {
        ans[i] = a[t];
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
