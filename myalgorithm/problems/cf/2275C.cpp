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
    vector<int>po(n+1);
    
    for(int i = 1;i <= n;i++)cin>>po[i];
    
    vector<int>sums(n-3);
    unordered_map<int,ll>hs;
    ll cnt = 0;
    int m = n - 4;

    for(int i = 1;i <= m;i++)
    {
        sums[i] = po[i] + po[i+2] - po[i+4];
        
        cnt += hs[sums[i]];
        
        hs[sums[i]]++;
    }

    for(int i = 1;i <= m - 2;i++)
    {
        if(sums[i] == sums[i+2])cnt--;

        if(i > m - 4)continue;
        
        if(sums[i] == sums[i+4])cnt--;
    }
    
    cout<<cnt<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}