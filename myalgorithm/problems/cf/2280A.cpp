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
    int n,k;
    cin>>n>>k;
    int jud = k%2;
    
    int cnt1[2]={0};
    int cnt2[2]={0};

    for(int i = 0;i<n;i++)
    {
        int a;
        cin>>a;
        
        a %=2;

        cnt1[a]++;
    }
    for(int i = 0;i<n;i++)
    {
        int a;
        cin>>a;

        a %= 2;

        cnt2[a]++;
    }
    if(jud)
    {
        if(cnt1[0]<cnt2[0])cout<<"no"<<endl;
        else cout<<"yes"<<endl;
    }else{
        if(cnt1[1]<cnt2[1])cout<<"no"<<endl;
        else cout<<"yes"<<endl;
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
