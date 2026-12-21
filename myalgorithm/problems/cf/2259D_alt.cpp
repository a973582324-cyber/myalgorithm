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
    int cnt0 = 0,cnt1 = 0;
    vector<int>a(n);
    string s(n,'A');
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]==0)cnt0++;
        if(a[i]==1)cnt1++;
    }
    if(cnt0 == 1){
        cout<<"no"<<endl;
        return;
    }
    cout<<"yes"<<endl;
    if(cnt0 == 0){
        cout<<s<<endl;
        return;
    }
    for(int i = 0;i<n;i++)
    {
        if(a[i] == 0)
        {
            s[i] = 'B';
            break;
        }
    }
    for(int i = 0;i<n;i++)
    {
        if(a[i] >= 1)
            s[i] = 'C';
    }
    cout<<s<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}