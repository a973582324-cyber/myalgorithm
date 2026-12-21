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
        int n;
        cin>>n;
        vector<ll>a(n);
        stack<int>st;
        for(int i = 0;i<n;i++)
        {
            cin>>a[i];
        }
        ll ans = a[0];
        st.push(a[0]);
        sort(a.begin(),a.end());
        for(int i = 0;i<n;i++)
        {
            
        }
        sort(a.begin(),a.end());
        ans+=a[a.size()-1];
        cout<<ans<<endl;
    }
}