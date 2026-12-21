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
    int ne = k * 2 - 1;
    vector<int>fre(n + 2,-1);
    int top = 0;
    for(int i = 0;i < n;i++)
    {
        int a;
        cin>>a;
        if(fre[a] == -1)fre[a] = 1;
        else fre[a]++;
        top = max(top,a);
    }
    int i = 0;
    while(fre[i] > ne)i++;
    if(i != top + 1&&fre[i] == ne){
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
