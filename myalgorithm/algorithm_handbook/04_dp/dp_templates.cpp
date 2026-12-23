// 输入两个字符串，依次输出最长公共子序列长度和编辑距离。
// f 为上一行，g 为当前行，时间 O(n*m)，空间 O(m)。
#include<bits/stdc++.h>
using namespace std;

int lcs(const string &a,const string &b)
{
    int n=a.size(),m=b.size();
    vector<int> f(m+1),g(m+1);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(a[i-1]==b[j-1]) g[j]=f[j-1]+1;
            else g[j]=max(f[j],g[j-1]);
        }
        swap(f,g);
    }
    return f[m];
}

int editDistance(const string &a,const string &b)
{
    int n=a.size(),m=b.size();
    vector<int> f(m+1),g(m+1);
    for(int j=0;j<=m;j++) f[j]=j;
    for(int i=1;i<=n;i++)
    {
        g[0]=i;
        for(int j=1;j<=m;j++)
        {
            if(a[i-1]==b[j-1]) g[j]=f[j-1];
            else g[j]=min({f[j],g[j-1],f[j-1]})+1; // 删除、插入、替换
        }
        swap(f,g);
    }
    return f[m];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a,b;
    cin>>a>>b;
    cout<<lcs(a,b)<<'\n';
    cout<<editDistance(a,b)<<'\n';
}
