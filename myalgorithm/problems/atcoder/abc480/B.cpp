#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> PII;
const int INF=0x3f3f3f3f;
const int N=2e5+5;
const int MOD = 10000;
const int minn = INF;
//0xcf = 207用于初始化最小值，-1e7更大，可以避免溢出
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    
    vector<string>ord;
    unordered_map<string,int>hs;
    
    for(int i = 0;i<n;i++)
    {
        string s;
        cin>>s;
        ord.push_back(s);
        hs[s] = 0;
    }
    int o = ord.size();
    for(int i = 0;i<m;i++)
    {
        string s;
        cin>>s;
        int same_cnt = 0;
        int index = -1;
        
        int l = s.size();
        for(int k = 0;k<o;k++)
        {
            int uncnt = 0;
            if(s.size()!=ord[k].size())continue;
            
            for(int j = 0;j<l;j++)
            {
                if(s[j]!=ord[k][j])uncnt++;
                if(uncnt>=2)break;
            }
            if(uncnt == 0)
            {
                index = k;
                same_cnt = 0;
                break;
            }
            if(uncnt == 1)
            {
                index = k;
                same_cnt++;
            }
        
        }

        if(same_cnt > 1)index = -1;
        if(index!=-1)hs[ord[index]]++;
    }

    for(auto &s:ord)
    {
        cout<<hs[s]<<endl;
    }
}
