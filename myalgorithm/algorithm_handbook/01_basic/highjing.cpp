// 非负整数加法，从个位向前加，最后把答案翻转。
#include<bits/stdc++.h>
using namespace std;

string add(const string &a, const string &b)
{
    int i = (int)a.size() - 1, j = (int)b.size() - 1;
    int carry = 0;
    string ans;
    while(i >= 0 || j >= 0 || carry)
    {
        if(i >= 0) carry += a[i--] - '0';
        if(j >= 0) carry += b[j--] - '0';
        ans += char('0' + carry % 10);
        carry /= 10;
    }
    while(ans.size() > 1 && ans.back() == '0') ans.pop_back();
    reverse(ans.begin(), ans.end());
    return ans;
}

int main()
{
    string a, b;
    cin >> a >> b;
    cout << add(a, b) << '\n';
}
