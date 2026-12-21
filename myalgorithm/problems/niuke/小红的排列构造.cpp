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
    
    int n;
    string s;
    cin >> n >> s;

    int cnt[3] = {};
    for (char c : s)
        cnt[c - 'a']++;

    int ne = (n + 1) / 2;  // 奇数总数
    int t = ne % 2;        // 每类奇数个数应有的奇偶性

    int oddCount[3] = {t, t, t};
    int rest = ne - 3 * t; // 预留后还需分配的奇数

    if (rest < 0)
    {
        cout << -1 << '\n';
        return 0;
    }

    for (int k = 0; k < 3; k++)
    {
        if (cnt[k] < t)
        {
            cout << -1 << '\n';
            return 0;
        }

        // 当前类还能容纳多少对奇数
        int pairs = min(rest / 2, (cnt[k] - oddCount[k]) / 2);

        oddCount[k] += 2 * pairs;
        rest -= 2 * pairs;
    }

    if (rest > 0)
    {
        cout << -1 << '\n';
        return 0;
    }

    int i = 1, e = 2;

    for (char c : s)
    {
        int k = c - 'a';

        if (oddCount[k] > 0)
        {
            cout << i << ' ';
            i += 2;
            oddCount[k]--;
        }
        else
        {
            cout << e << ' ';
            e += 2;
        }
    }

    cout << '\n';
    return 0;
}
