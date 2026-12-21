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
    
    int l = 1,r = n;
    vector<int>ans(n,0);
    for(int i = 0;ans[i]==0;i++)
    {
        if(i&1)
        {
            for(int j = i;j<n;j+=k)
            {
                ans[j] = r--;
            }
        }else{
            for(int j = i;j<n;j+=k)
            {
                ans[j] = l++;
            }
        }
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
    while(t--)solve();
}
