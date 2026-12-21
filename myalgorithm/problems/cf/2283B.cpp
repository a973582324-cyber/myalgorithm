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
    vector<int>a(n);
    for(auto &b:a)cin>>b;
    int ans = 1;
    for(int i = 0;i<n;i++)
    {
        int sum = 1;
        for(int j = 0;j<n;j++)
        {
            if(j==i)continue;
            if(a[j]%a[i]==0)
            {
                sum++;
            }
        }
        ans = max(ans,sum);
    }
    cout<<n - ans<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
