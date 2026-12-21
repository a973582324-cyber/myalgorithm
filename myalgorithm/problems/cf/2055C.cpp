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
//找到每个行和列的和的最大值，由于修改路径上的元素只能对当前行列造成影响，
//可以找到公式，这个公式可以得到这个位置的数字，只要保证x是这个最大数即可
void solve()
{
    int n,m;
    cin>>n>>m;
    
    string s;
    cin>>s;
    
    int i = 0,j = 0;
    
    vector<vector<ll>>net(n);
    vector<ll>r_sum(n);
    vector<ll>c_sum(m);
    
    for(i = 0;i<n;i++)
    {
        for(j = 0;j<m;j++)
        {
            ll a;
            cin>>a;
            net[i].push_back(a);
            r_sum[i]+=1LL*a;
        }
    }
    
    for(i = 0;i<m;i++)
        for(j = 0;j<n;j++)
            c_sum[i]+=1LL*net[j][i];
    
    i = 0,j = 0;
    ll now;

    for(int k = 0;k<s.size();k++)
    {
        if(s[k] == 'D')
        {
            now = -r_sum[i];
            
            net[i][j] = now;
            c_sum[j]+=now;
            r_sum[i]+=now;
            i++;
        }
        else 
        {
            now = -c_sum[j];
            
            net[i][j] = now;
            c_sum[j]+=now;
            r_sum[i]+=now;
            j++;
        }
    }
    now = -c_sum[j];
            
    net[i][j] = now;
    c_sum[j]+=now;
    r_sum[i]+=now;
    
    for(i = 0;i<n;i++)
    {
        for(j = 0;j<m;j++)
        {
            cout<<net[i][j]<<' ';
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
