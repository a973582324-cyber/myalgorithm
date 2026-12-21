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
vector<int>square;
void Init_()
{
    for(int i = 0;i<=400;i++)square.push_back(i*i);
}
void solve()
{
    int n;
    cin>>n;
    int end = n - 1;

    auto bb = lower_bound(square.begin(),square.end(),end);
    vector<int>ans(n,-1);
    unordered_map<int,int>hs;
    for(auto it = bb;it>=square.begin();it--)
    {
        for(int i = 0;i<n;i++)
        {
            if(ans[i] != -1)continue;
            
            int ne = *it-i;
            if(ne < 0)break;
            
            if(!hs[ne]&&ne<n)
            {
                ans[i] = ne;
                hs[ne] = 1;
            }
        }
    }
    for(int i = 0;i<n;i++)
    {
        if(ans[i] == -1)
        {
            cout<<-1<<endl;
            return;
        }
    }
    for(int i = 0;i<n;i++)
    {
        cout<<ans[i]<<' ';
    }
    cout<<endl;

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    Init_();

    int t;
    cin>>t;
    
    while(t--)solve();
}
