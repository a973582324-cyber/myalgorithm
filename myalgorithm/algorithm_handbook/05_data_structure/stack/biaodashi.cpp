// 后缀表达式求值：每个数字占一个字符，可带空白，支持 + - * / %。
// 先弹右操作数，再弹左操作数。成功时写入 ans，非法表达式返回 false。
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool eval(const string &expression, ll &ans)
{
    stack<ll> values;
    for (unsigned char ch : expression)
    {
        if (isspace(ch)) continue;
        if ('0' <= ch && ch <= '9')
        {
            values.push(ch - '0');
            continue;
        }
        if (values.size() < 2) return false;
        ll right = values.top();
        values.pop();
        ll left = values.top();
        values.pop();

        // 用 GNU C++17 的 __int128 检查中间结果。
        __int128 a = left, b = right, result;
        if (ch == '+') result = a + b;
        else if (ch == '-') result = a - b;
        else if (ch == '*') result = a * b;
        else if (ch == '/' && b != 0) result = a / b;
        else if (ch == '%' && b != 0) result = a % b;
        else return false;

        if (result < LLONG_MIN || result > LLONG_MAX) return false;
        values.push((ll)result);
    }
    if (values.size() != 1) return false;
    ans = values.top();
    return true;
}

int main()
{
    string expression;
    getline(cin, expression);
    ll ans;
    if (eval(expression, ans)) cout << ans << '\n';
    else cout << "INVALID\n";
}
