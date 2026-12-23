// KMP：输入主串和模式串，输出所有匹配起点和模式串的前缀函数。
#include<bits/stdc++.h>
using namespace std;

const int N = 1e6+5;
int ne[N]; // ne[i] 是 p[1..i] 的最长相等真前后缀长度。

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s,p;
    cin>>s>>p;
    int n = s.size(),m = p.size();
    s = " "+s;
    p = " "+p;

    for(int i = 2,j = 0;i<=m;i++)
    {
        while(j && p[i]!=p[j+1])j = ne[j];
        if(p[i]==p[j+1])j++;
        ne[i] = j;
    }
    for(int i = 1,j = 0;i<=n;i++)
    {
        while(j && s[i]!=p[j+1])j = ne[j];
        if(s[i]==p[j+1])j++;
        if(j==m)
        {
            cout<<i-m+1<<'\n';
            j = ne[j]; // 保留重叠部分，匹配下一处。
        }
    }
    for(int i = 1;i<=m;i++)cout<<ne[i]<<(i==m?'\n':' ');
}
