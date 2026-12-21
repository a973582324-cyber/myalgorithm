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
//对于每一个数n，他和比他小的数字的最大公约数是最大是n/2；
//可以保证本题目的所有最大公约数都可以出现
void solve()
{
    int n;
    cin>>n;
    vector<int>used(n+1,0);
    for(int i = 1;i<=n;i++)
    {
        if(used[i])continue;
        int j = i;
        while(j<=n)
        {
            used[j] = 1;
            cout<<j<<' ';
            j*=2;
        }
    }
    cout<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
