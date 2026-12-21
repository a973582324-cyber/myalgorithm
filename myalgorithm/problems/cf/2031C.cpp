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
//对于完全平方数来说，存在两个完全平方数加起来等于另外一个平方数，这个距离最小是9，16，25
//也就是说对于本题来说对于任意的偶数都可以构造一个11，22，33...也就是都存在，
//对于任意n<27的奇数都不存在合法的排列
void solve()
{
    int n;
    cin>>n;
    if(n%2==0)
    {
        for(int i = 1;i<=n/2;i++)
        {
            cout<<i<<' '<<i<<' '; 
        }
        cout<<endl;
    }else{
        if(n<27)cout<<-1;
        else{
            for(int i = 0;i<=25;i++)
            {
                if(i==0||i==9||i==25)cout<<1<<' ';
                else{
                    cout<<(i+3)/2<<' ';
                }
            }
            for(int i = 26;i<n;i++)
            {
                if(i==26)cout<<6<<' ';
                else{
                    cout<<(i+1)/2<<' ';
                }
            }
        }
        cout<<endl;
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
