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
    int a,b;
    cin>>a>>b;
    if(a==b)
    {
        if(a%2==0)cout<<2<<endl;
        else cout<<1<<endl;
    }
    else
    {
        if(a*4 == b||b*4==a)
        {
            cout<<1<<endl;
        }
        else cout<<0<<endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
