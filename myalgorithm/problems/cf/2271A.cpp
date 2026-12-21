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
    int x,y;
    cin>>x>>y;
    if(y > x + 1)
    {
        cout<<-1<<endl;
        return;
    }
    if(x % 2==y % 2)
    {
        cout<<x<<endl;
    }
    else cout<<x + 1<<endl;;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
