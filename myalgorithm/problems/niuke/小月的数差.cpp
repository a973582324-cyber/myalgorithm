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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    string s;
    cin >> n >> k >> s;

    unordered_map<int,int>hs;
    hs[0] = 1;
    ll ans = 0;

    ll pre = 0;
    for(int i = 0;i<n;i++)
    {
        pre += s[i]=='1'?1:-1;
        
        ans+=hs[pre-k];
        if(k)ans+=hs[k+pre];

        hs[pre]++;
    }
    cout << ans << '\n';
}

