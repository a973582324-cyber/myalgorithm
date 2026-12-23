// 手写顺序串。读入主串、模式串、起点 pos，输出首次匹配的下标，找不到输出 0。
// 朴素匹配 O(n*m)，长串用 kmp1.cpp。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5;

struct String
{
    char data[N];
    int len;
};
String s,t;

int getlength(const String &a)
{
    return a.len;
}

void insert(String &a,char c)
{
    a.data[++a.len] = c;
}

bool StrCompare(const String &a,const String &b)
{
    if(a.len!=b.len) return false;
    for(int i = 1;i<=a.len;i++)
        if(a.data[i]!=b.data[i]) return false;
    return true;
}

// 取 a 从第 pos 个字符开始的 len 个字符，写入 b。
void substring(String &b,const String &a,int pos,int len)
{
    b.len = len;
    for(int i = 1;i<=len;i++) b.data[i] = a.data[pos+i-1];
}

int Index(const String &a,const String &b,int pos)
{
    for(int i = pos;i+b.len-1<=a.len;i++)
    {
        int j = 1;
        while(j<=b.len && a.data[i+j-1]==b.data[j]) j++;
        if(j>b.len) return i;
    }
    return 0;
}

int main()
{
    string a,b;
    int pos;
    cin>>a>>b>>pos;
    for(char c:a) insert(s,c);
    for(char c:b) insert(t,c);
    cout<<Index(s,t,pos)<<'\n';
}
