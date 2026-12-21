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
//nlogn的LIS问题加上回溯
int a[N];int pre[N];
unordered_map<int,int>dp;
unordered_map<int,int>pos;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    
    for(int i = 0;i<N;i++)
    {
        pre[i] = -1;
    }
    for(int i = 1;i<=n;i++)cin>>a[i];

    int ans = 0;
    int r = 0;
    for(int i = 1;i<=n;i++)
    {
        dp[a[i]] = dp[a[i]-1]+1;
        pre[i] = pos[a[i] - 1];
        pos[a[i]] = i;

        if(dp[a[i]]>ans)ans = dp[a[i]],r = i;

    }
    cout<<ans<<endl;

    vector<int>res(ans+1,-1);
    for(int k = ans,i = r;i>0;i = pre[i],k--)res[k] = i;

    for(int i = 1;i<=ans;i++)cout<<res[i]<<' ';
    cout<<endl;
}
