// 输入 n 和数组 a[1..n]，输出最长无重复连续子数组的长度。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
const int N = 2e5 + 5;
int a[N];

int longestUnique(int n)
{
    unordered_map<int,int> last;
    int l = 1, ans = 0;
    for(int r = 1; r <= n; r++)
    {
        l = max(l, last[a[r]] + 1); // 左端点只能右移
        last[a[r]] = r;
        ans = max(ans, r - l + 1);
    }
    return ans;
}

// 相向双指针。要求 a 已升序，返回两个不同位置的下标。
PII twoSum(int n, ll x)
{
    int l = 1, r = n;
    while(l < r)
    {
        ll sum = 1LL * a[l] + a[r];
        if(sum == x) return {l, r};
        if(sum < x) l++;
        else r--;
    }
    return {-1, -1};
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i];
    cout << longestUnique(n) << '\n';
}
