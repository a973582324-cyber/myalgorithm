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
    string s;
    int n,k;
    cin>>n>>k;
    cin>>s;
    vector<int>jud(n);
    for(int i = 0;i<n;i++)
    {
        if(s[i] == '1') jud[i] = 1;
        else 
            jud[i] = 0;
    }
    for(int i = 0;i<n;i++)
    {
        if(jud[i] == 1)
        {
            if(i+k<n)
            {
                jud[i+k] = jud[i+k]==1 ? 0 : 1; 
                jud[i] = 0;
            }
        }
    }
    for(int i = 0;i<n;i++)
    {
        if(jud[i] == 1)
        {
            cout<<"no"<<endl;
            return;
        }

    }
    cout<<"yes"<<endl;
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