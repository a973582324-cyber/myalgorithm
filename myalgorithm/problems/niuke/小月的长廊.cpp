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
struct edge
{
    int l;
    int r;
};
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,p;
    cin>>n>>p;
    vector<edge>e(n);
    map<int,int>hs;
    map<int,int>cnt;
    int maxx = 0;
    int min_ = minn;
    for(int i = 0;i<n;i++)
    {
        cin>>e[i].l>>e[i].r;
        
        hs[e[i].l]++;
        hs[e[i].r] += 0;
        hs[e[i].r + 1]--;

        maxx = max(maxx,e[i].r);
        min_ = min(min_,e[i].l);
    }
    int no = 0;
    for (auto &[x, d] : hs)
    {
        no += d;
        cnt[x] = no;
    }
    int res = 0;
    for(int i = 0;i<n;i++)
    {
        if(abs(cnt[e[i].r] - cnt[e[i].l])>=p)res++;
    }
        cout<<res<<endl;
}
