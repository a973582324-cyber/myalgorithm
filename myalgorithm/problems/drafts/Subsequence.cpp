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
    int n,m;
    cin>>n>>m;
    vector<int>a(n);
    for(auto &b:a)cin>>b;
    int i = 0,j = 0;
    int sum = a[0];
    int ans = INF;
    while(j<n&&i<=j)
    {
        if(sum>=m)
        {
            sum-=a[i];
            ans = min(j - i + 1,ans);
            i++;
        }else{
            j++;
            sum += a[j];
        }
    }
    cout<<(ans==INF?0:ans)<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
