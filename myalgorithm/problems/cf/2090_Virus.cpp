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
bool check(char &s)//是元音返回true
{
    if( s=='a'||s=='e'||s=='i'||s == 'o'||s == 'u')
        return true;
    return false;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    string s;
    for(int i = 0;i<n;i++)
    {
        cin>>s;
        if(s.size()!=8)
        {
            cout<<"Well-Being"<<endl;
            continue;
        }
        s = '_'+s;
        bool jud = true;
        for(int j = 1;j<=8;j++)
        {
            if(j % 2==1){
                if(check(s[ j ]))
                {
                    jud = false;
                    break;
                }
            }
            else if(j%2==0)
                if(!check(s[j]))
                {
                    jud = false;
                    break;
                }                
        }
        if(jud)
            cout<<"Suspected Virus"<<endl;
        else
            cout<<"Well-Being"<<endl;
    }
}