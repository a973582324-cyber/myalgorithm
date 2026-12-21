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

    vector<int>ans(n+1,-1);

    int odd = 1;
    int even = n;
    for(int i = 1;i<=n;i++)
    {
        if(ans[i]!=-1)continue;
        for(int j = 0;i + k * j<=n;j++)
        {
            int now = i + k * j;
            if(ans[now]!=-1)continue;
            else{
                if(i%2==0)
                ans[now] = even--;
                else ans[now] = odd++; 
            }
        }
    }
    for(int i = 1;i<=n;i++)cout<<ans[i]<<(i==n?'\n':' ');
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
