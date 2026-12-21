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
int fx[4] = {0, 0, 1, -1};
int fy[4] = {1, -1, 0, 0};
int n, m;

bool yes(int x, int y, int k)
{
    int nx = x + fx[k];
    int ny = y + fy[k];

    return nx >= 0 && nx < n
        && ny >= 0 && ny < m;
}

void solve()
{
    cin >> n >> m;

    vector<vector<int>> net(n, vector<int>(m));
    bool ok = true;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            int a;
            cin >> a;

            int cnt = 0;

            for(int k = 0; k < 4; k++)
                if(yes(i, j, k))
                    cnt++;

            if(a > cnt)
                ok = false;

            net[i][j] = cnt;
        }
    }

    if(!ok)
    {
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
            cout << net[i][j] << ' ';

        cout << endl;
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
