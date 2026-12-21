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

    int even = 0;
    int odd = 1;
    for(int i = 0;i<n/2;i++)
    {
        for(int j = 1+m*odd;j<=m+m*odd;j++)
        {
            cout<<j<<' ';
        }
        odd+=2;
        cout<<endl;
    }
    for(int i = 0;i<(n+1)/2;i++)
    {
        for(int j = 1+m*even;j<=m+m*even;j++)
        {
            cout<<j<<' ';
        }
        even+=2;
        cout<<endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
