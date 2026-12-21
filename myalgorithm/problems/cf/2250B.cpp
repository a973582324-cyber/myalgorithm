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
    string s;
    int r = n - k;//初始状态有n段，需要额外减k段，
    int ex1 = (n + 1)/2 - (r+1)/2;  
    int ex0 = n/2 - r/2;
    if(r==1){
        cout<<-1<<endl;
        return;
    }
    for(int i = 0;i<r;i++)
    {
        if(i%2==0){
            int len = 1 + (i==0 ? ex1:0);
            s.append(len,'1');
        } else{
            int len = 1 + (i==1 ? ex0:0);
            s.append(len,'0');
        }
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