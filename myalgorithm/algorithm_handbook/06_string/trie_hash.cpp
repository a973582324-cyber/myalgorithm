// 小写字母 Trie，0 是根。N 按所有单词总长度开，查询完整单词出现次数。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5;

int trie[N][26],cnt[N],idx;

void init() // 多测时只清上次用过的点，包含根。
{
    for(int i = 0;i<=idx;i++)
    {
        memset(trie[i],0,sizeof trie[i]);
        cnt[i] = 0;
    }
    idx = 0;
}

void insert(const string &s)
{
    int now = 0;
    for(char ch:s)
    {
        int c = ch-'a';
        if(!trie[now][c])trie[now][c] = ++idx;
        now = trie[now][c];
    }
    cnt[now]++;
}

int find(const string &s)
{
    int now = 0;
    for(char ch:s)
    {
        int c = ch-'a';
        if(!trie[now][c])return 0;
        now = trie[now][c];
    }
    return cnt[now];
}

// q 次操作，I s 插入，Q s 查询。
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin>>q;
    init();
    while(q--)
    {
        char op;
        string s;
        cin>>op>>s;
        if(op=='I') insert(s);
        else cout<<find(s)<<'\n';
    }
}
