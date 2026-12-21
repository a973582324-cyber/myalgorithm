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
    string s[2];
    cin>>s[0];
    cin>>s[1];
    if(abs(s[0][0]-s[1][1])==3||abs(s[0][1]-s[1][0])==3)
        cout<<"no"<<endl;
    else cout<<"yes"<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}
