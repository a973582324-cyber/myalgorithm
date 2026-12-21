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
    
    vector<int>a(n+1,0);

    for(int i = 1;i<=n;i++)cin>>a[i];

    int i = 1;
    while(i<=n&&a[i] == i)
    {
        i++;
    }
    if(i>n)
    {
        cout<<0;
    }else{
        while(i<=n&&a[i] != i)i++;
        while(i<=n&&a[i] == i)i++;
        if(i>n)cout<<1;
        else cout<<2;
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
