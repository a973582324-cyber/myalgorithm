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
    vector<int>a(n+1);
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
    }
    int ans = 0;
    int l = 0,r = n;
    while(l<=n && a[l] == 0)l++;
    while(r>=1 && a[r] == 0)r--;
    if(l<=n&&a[l] == -1)a[l] = 1;
    if(r>=1 && a[r] == -1)a[r] = 1;
    for(int i = l;i<=r;i++)
    {
        if(a[i] == -1)a[i] = 0;
    }
    for(int i = 1;i<=n;i++)
    {
        cout<<a[i]<<' ';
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
    {
        solve();
    }
}