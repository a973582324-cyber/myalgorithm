// 读一整行并反转。比赛可直接用 reverse(s.begin(),s.end())。
#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin,s);
    int l = 0,r = (int)s.size()-1;
    while(l<r)
    {
        swap(s[l],s[r]);
        l++;
        r--;
    }
    cout<<s<<'\n';
}
