#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 32768;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
int memo[MOD][16];
int dfs(int k,int t)
{
    if(k==0)return t;
    if(t==15)return INF;

    int &res = memo[k][t];
    if(res != -1)return res;

    return res = min(dfs(2 * k % MOD,t+1),dfs((k+1)%MOD,t+1));
}
void solve()
{
    int n;
    cin>>n;
    memset(memo,-1,sizeof memo);
    for(int i = 0;i<n;i++)
    {
        int a;
        cin>>a;
        cout<<dfs(a,0)<<' '; 
    }
    cout<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
