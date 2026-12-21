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
int n,m;

vector<PII>a;
bool check(int k)
{
    long long capacity = 0;

    for (auto [r, c] : a)
    {
        long long cols = 1 + (c - 1LL) / (k + 1);
        capacity += cols * r;

        if (capacity >= n)
            return true;
    }

    return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    int right = 0;
    for(int i = 0;i<m;i++)
    {
        int r,c;
        cin>>r>>c;
        
        right = max(c-2,right);
        a.push_back({r,c});
    }
    int left = 1;
    while(left<=right)
    {
        int mid = (right+left)/2;
        if(check(mid))left = mid + 1;
        else right = mid - 1;
    }
    cout<<right<<endl;
}
