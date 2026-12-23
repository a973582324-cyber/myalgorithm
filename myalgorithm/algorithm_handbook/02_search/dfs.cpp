// 洪水填充。输入 n 和 n*n 的 01 矩阵，内部封闭的 0 填成 2。
// 从边界上的 0 出发，入栈时标记为 3，避免重复入栈。
#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> PII;
const int N = 500 + 5;
int n, a[N][N];
int dx[] = {0, 1, 0, -1}, dy[] = {1, 0, -1, 0};

void dfs(int sx, int sy)
{
    if(a[sx][sy]) return;
    stack<PII> st;
    st.push({sx, sy});
    a[sx][sy] = 3;
    while(!st.empty())
    {
        PII u = st.top();
        st.pop();
        for(int k = 0; k < 4; k++)
        {
            int x = u.first + dx[k], y = u.second + dy[k];
            if(x < 1 || x > n || y < 1 || y > n || a[x][y]) continue;
            a[x][y] = 3;
            st.push({x, y});
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++) cin >> a[i][j];

    for(int i = 1; i <= n; i++)
    {
        dfs(i, 1);
        dfs(i, n);
        dfs(1, i);
        dfs(n, i);
    }
    for(int i = 1; i <= n; i++)
        for(int j = 1; j <= n; j++)
        {
            if(a[i][j] == 0) a[i][j] = 2;
            if(a[i][j] == 3) a[i][j] = 0;
            cout << a[i][j] << (j == n ? '\n' : ' ');
        }
}
