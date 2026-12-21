#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
void solve()
{
    int n;
    cin>>n;
    int a[3];
    vector<int>b;
    for(int i = 0;i<3;i++)
    {
        cin>>a[i];
        if(a[i] != n)
        b.push_back(a[i]);
    }
    sort(b.begin(),b.end());
    if(b.size() == 0)
    {
        cout<<0<<endl;
        return;
    }
    else
    {
        cout<<n - b[0]<<endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
        solve();
}