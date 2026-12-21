#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn= INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    int n;
    cin>>n;
    vector<int>a(n,0);

    for(int i = 0;i<n;i++)cin>>a[i];
    sort(a.begin(),a.end());

    vector<int>pos(n,INF);
    for(int i = 1;i<n;i++)
    {
        pos[i-1] = a[i] - a[i-1];
    }
    sort(pos.begin(),pos.end());

    int l = 0,r = 0;
    
    for(int i = 1;i<n;i++)
    {
        if(a[i] - a[i-1] == pos[0])
        {
            r = i;
            l = r-1;
            break;
        }
    }
    cout<<a[l]<<' ';
    for(int i = r+1;i<n;i++)cout<<a[i]<<' ';
    for(int i = 0;i<l;i++)cout<<a[i]<<' ';
    cout<<a[r]<<endl;
    
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
