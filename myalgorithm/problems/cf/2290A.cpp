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
    vector<int>a(3,0);
    for(int i = 0;i<3;i++)cin>>a[i];
    sort(a.begin(),a.end());

    if(a[2] == a[1]+1&&a[1] == a[0] + 1)
    {
        cout<<"yes"<<endl;
    }else{
        cout<<"no"<<endl;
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
