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
    int l,r;
    cin>>l>>r;
    if(l==0)cout<<max(0,r-1)<<endl;
    else if(l>0)cout<<r-l<<endl;
    else{
        int ne = abs(l);
        if(r==0)cout<<max(0,ne - 1)<<endl;
        else if(r==ne)cout<<0<<endl;
        else if(r!=ne&&r>0)cout<<abs(r-ne)-1<<endl;
        else if(r!=ne&&r<0)cout<<r-l<<endl;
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
