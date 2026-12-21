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
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n,k,p,m;
        cin>>n>>k>>p>>m;
        vector<int>a(n);
        p-=1;
        for(int i = 0;i<n;i++)
            cin>>a[i];
        int ans = 0;
        while(m>0)
        {
            int min_ = INF;
            int index  = 0;
            for(int i = 0;i<k;i++)
            {
                if(a[i]<min_)
                index = i;
                min_ = min(a[i],min_);
                if(i == p&&m-a[i]>=0)
                {
                    index = p;
                    min_ = a[p];
                    break;
                }
            }
            m-=a[index];
            if(m<0)
                break;
            int pp = a[index];
            for(int i = index;i<n-1;i++)
                a[i] = a[i+1];
            if(p > index)
            {
                p--;
            }
            else if(p == index)
            {
                p = n-1;
                ans++;
            }
            a[n-1] = pp;
        }
        cout<<ans<<endl;
    }
}