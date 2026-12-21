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
    int n, w;
    cin >> n >> w;

    int boys = n - w;
    int acm_teams = (n + 2) / 3;
    int teams_with_boys = (boys + 2) / 3;
    int ans_1 = acm_teams - teams_with_boys;

    int ladder_teams = (n + 9) / 10;
    int ans_2 = min(ladder_teams, w / 6);

    cout << ans_1 << ' ' << ans_2 << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)solve();
}
