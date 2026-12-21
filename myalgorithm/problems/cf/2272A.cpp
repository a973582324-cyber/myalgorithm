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
    vector<int>a(n);
    
    for(auto &b:a)cin>>b;

    int ne = n-k;
    int l = 0,r = n - 1;

    int index1 = 0;
    for(int i = 0;i<=ne;i++)
    {
        for(int j = n-1;j>ne;j--)
            if(i==a[j])
            {
                index1 = j;
            }
        if(index1)break;
    }
    if(!index1)
    {
        cout<<-1<<endl;
        return;
    }
    int index2 = 0;
    for(int i = 0;i<=ne;i++)
    {
        if(a[index2]<a[i])index2 = i;
    }
    cout<<index2+1<<' '<<index1+1<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
