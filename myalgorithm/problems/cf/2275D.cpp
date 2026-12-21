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
struct libs
{
    ll sum;
    ll extra;
    ll unfix;
};
void solve()
{
    int n;
    ll k;
    cin>>n>>k;
    vector<libs>lib(n);
    ll maxx = LLONG_MIN;
    ll minn = LLONG_MAX;
    for(int i = 0;i<n;i++)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        lib[i].extra = 0;
        lib[i].sum = a + b + c;
        if(a<=b&&b<=c)lib[i].extra = 2 * min(b-a+1,c-b+1);
        if(a==b&&b==c)lib[i].unfix = 1;
        maxx = max(maxx,lib[i].sum);
        minn = min(minn,lib[i].sum);
    }
    ll l = minn,r = maxx + k;
    while(l<=r)
    {
        ll mid = l + (r - l)/2;
        int jud = 1;
        ll cnt = 0;
        for(int i = 0;i<n;i++)
        {
            if(lib[i].sum>=mid)continue;
            if(lib[i].unfix == 1){
                jud = 0;
                break;
            }
            else{
                cnt += lib[i].extra + mid - lib[i].sum;
            }
            if(cnt > k){
                jud = 0;
                break;
            }
        }      
        if(jud == 1)l = mid + 1;
        else r = mid - 1;
    }
    cout<<r<<endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}