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
//这个题目巧妙运用到了前缀和的性质，通过逆向思维，对k与下标联系到一起进行分类讨论
void solve()
{
    int n,k;
    cin>>n>>k;

    vector<int>rank(n+1);

    int high = n,low = 0;

    for(int i = n;i>=0;i--)
    {
        if(k>=i)
        {
            rank[i] = high--;
            k-=i;
        }
        else if(k<i)
        {
            rank[i] = low++;
        }
    }

    for(int i = 1;i<=n;i++)
    {
        cout<<rank[i] - rank[i-1]<<(i==n ? '\n': ' ');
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