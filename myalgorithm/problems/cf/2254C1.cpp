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
    string s1,s2;
    cin>>n;
    cin>>s1>>s2;
    int cnt1[2] = {0};
    int cnt2[2] = {0};
    for(int i = 0;i<n;i++)
    {
        if(s1[i] == '1')cnt1[i%2]++;
        if(s2[i] == '1')cnt2[i%2]++;

    }
    if(cnt1[0]==cnt2[0]&&cnt1[1] == cnt2[1])
        cout<<"yes"<<endl;
    else
        cout<<"no"<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
        solve();
    return 0;
}