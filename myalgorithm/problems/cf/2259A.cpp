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
    int m = n/k;
    string s;
    cin>>s;
    s = '_' + s;
    int ans = 0;
    for(int i = 1;i<=m;i++)
    {
        int cnt = 0;
        int en = i * k;
        for(int j = en - k + 1;j <= en;j++)
        {
            if(s[j] == '1')cnt++;
        }
        if(cnt == k)ans++;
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