#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<char,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;
    cin >> n >> s;

    int cnt[128] = {};

    for (int i = 0; i < n; )
    {
        int j = i + 1;
        while (j < n && s[j] == s[i])
        {
            j++;
        }

        cnt[s[i]]++;

        int len = j - i;
        while (len > 0)
        {
            cnt['0' + len % 10]++;
            len /= 10;
        }

        i = j;
    }

    int maxx = *max_element(cnt, cnt + 128);

    for (int c = 0; c < 128; c++)
    {
        if (cnt[c] == maxx)
        {
            cout << char(c);
        }
    }
    cout << '\n';
}
